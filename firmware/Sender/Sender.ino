#include <esp_now.h>
#include <WiFi.h>
#include <esp_wifi.h>
// REPLACE WITH YOUR RECEIVER'S MAC ADDRESS
uint8_t receiverAddress[] = {0x20, 0xE7, 0xC8, 0x7A, 0xDA, 0x48};
// Create struct_message
typedef struct struct_message {
    bool l;
    bool r;
    bool u;
    bool d;
} struct_message;

struct_message outgoingData;
esp_now_peer_info_t peerInfo;
String direction;

// Callback when data is sent
void OnDataSent(const esp_now_send_info_t *tx_info, esp_now_send_status_t status) {
  Serial.print("Last Packet Send Status: ");
  Serial.println(status == ESP_NOW_SEND_SUCCESS ? direction : "Delivery Fail");
}

void setup() {
  //Initialize Serial WiFi & ESP-NOW
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  esp_wifi_set_channel(1, WIFI_SECOND_CHAN_NONE);
  // Initialize ESP-NOW
  if (esp_now_init() != ESP_OK) {
    Serial.println("Error initializing ESP-NOW");
    return;
  }

  // Register send callback
  esp_now_register_send_cb(OnDataSent);

  // Register peer
  memcpy(peerInfo.peer_addr, receiverAddress, 6);
  peerInfo.channel = 1;  
  peerInfo.encrypt = false;

  if (esp_now_add_peer(&peerInfo) != ESP_OK) {
   Serial.println("Failed to add peer");
    return;
  }
}

void loop() {
  // Set outgoing to stop
  outgoingData.l=0;
  outgoingData.r=0;
  outgoingData.u=0;
  outgoingData.d=0;
  // Read serial and send data 
 if (Serial.available() > 0) {
  char incomingByte = Serial.read();
  switch (incomingByte) {
      case 'w':
      outgoingData.u = 1;
      direction = "Forward";
      break;
      case 's':
      outgoingData.d = 1;
      direction = "Backward";
      break;
      case 'a':
      outgoingData.l = 1;
      direction = "Left";
      break;
      case 'd':
      outgoingData.r = 1;
      direction = "Right";
      break;
      default:
      direction = "Stop";
      break;

    }
  }
  else{
  outgoingData.l=0;
  outgoingData.r=0;
  outgoingData.u=0;
  outgoingData.d=0;
  direction = "Stop";
  }

  // Send message via ESP-NOW
  esp_err_t result = esp_now_send(receiverAddress, (uint8_t *) &outgoingData, sizeof(outgoingData));

  
  delay(50);
}
