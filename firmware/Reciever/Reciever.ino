#include <WiFi.h>
#include <esp_timer.h>
#include <esp_wifi.h>
#include <esp_now.h>

// Motor A connections
int enA = 16;
int in1 = 17;
int in2 = 18;

// Motor B connections
int enB = 23;
int in3 = 21;
int in4 = 22;

// Declare
int SidewaysDirection = 0;
int ForwardDirection = 0;
int64_t TimeStamp = 0;
int64_t currentTime = 0;
int64_t deltaTime = 0;

// Read and print MAC Adress
void readMacAddress(){
  uint8_t baseMac[6];
  esp_err_t ret = esp_wifi_get_mac(WIFI_IF_STA, baseMac);
  if (ret == ESP_OK) {
    Serial.printf("%02x:%02x:%02x:%02x:%02x:%02x\n",
      baseMac[0], baseMac[1], baseMac[2],
       baseMac[3], baseMac[4], baseMac[5]);
  } else {
    Serial.println("Failed to read MAC address");
  }
}
// Create struct_message
typedef struct struct_message {
    bool l;
    bool r;
    bool u;
    bool d;
} struct_message;

struct_message incomingData;
esp_now_peer_info_t peerInfo;

// Callback function executed when data is received 
void OnDataRecv(const esp_now_recv_info *info, const uint8_t *data, int len) {
  memcpy(&incomingData, data, sizeof(incomingData));
    SidewaysDirection = incomingData.r-incomingData.l;
    ForwardDirection = incomingData.u-incomingData.d;
    TimeStamp = esp_timer_get_time();
}

//Change motor direction
void motorDirection(){
      switch (ForwardDirection){
        case -1:
          backward();
          
           break;
        case 0:
          switch(SidewaysDirection){
            case -1:
              left();
              break;
            case 0:
              stop();
              break;
            case 1:
              right();
              break;
          }
           break;
        case 1:
          forward();
           break;
      }
}

// Motor directions
void forward() {
  // Motors Forward
  digitalWrite(enA, HIGH);
  digitalWrite(enB, HIGH);
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}
void backward() {
  // Motors Backward
  digitalWrite(enA, HIGH);
  digitalWrite(enB, HIGH);
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
}
void left() {
  // Motors Left
  digitalWrite(enA, HIGH);
  digitalWrite(enB, HIGH);
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
}
void right() {
  // Motors Right
  digitalWrite(enA, HIGH);
  digitalWrite(enB, HIGH);
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}
void stop(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  digitalWrite(enA, LOW);
  digitalWrite(enB, LOW);
}


void setup() {
  //Set pinModes and stop()
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  stop();
  delay(5000);
  //Begin serial and intialize ESP-NNOW
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  esp_wifi_set_channel(1, WIFI_SECOND_CHAN_NONE);
  peerInfo.channel = 1;  
  peerInfo.encrypt = false;
  readMacAddress();
  // Initialize ESP-NOW
  if (esp_now_init() != ESP_OK) {
    Serial.println("Error initializing ESP-NOW");
    return;
  }

  // Register receive callback
  esp_now_register_recv_cb(OnDataRecv);
}

void loop() {
  // If the most recent message is less than 100000 us, then set motor direction
  currentTime = esp_timer_get_time();
  deltaTime = TimeStamp - currentTime;
  Serial.println(deltaTime);
  if (abs(deltaTime) <= 100000){
    motorDirection();
  }
  else{
    stop();
  }
  delay(100);
}
