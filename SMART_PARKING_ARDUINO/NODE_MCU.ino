#include <ESP8266WiFi.h>
#include <ThingSpeak.h>
#include <SoftwareSerial.h>  // Important for Arduino comm

const char* ssid = "WIFI_NAME";
const char* password = "Password";
unsigned long myChannelNumber = "ThingSpeak Channel number";
const char* myWriteAPIKey = "API Key";

// Use NodeMCU pins for software serial
SoftwareSerial ArduinoSerial(D5, D6); // RX=D5, TX=D6
WiFiClient client;

int slotCount = 0;
unsigned long lastUploadTime = 0;
const unsigned long uploadInterval = 20000;

void setup() {
  Serial.begin(9600);          // Monitor on PC
  ArduinoSerial.begin(9600);   // Receive from Arduino
  WiFi.begin(ssid, password);
  ThingSpeak.begin(client);

  Serial.println("Connecting to WiFi...");
  while(WiFi.status() != WL_CONNECTED){
    delay(500); Serial.print(".");
  }
  Serial.println("\nConnected!");
}

void loop() {
  if(ArduinoSerial.available()){
    String inputString = ArduinoSerial.readStringUntil('\n');
    inputString.trim();
    if(inputString.length() > 0){
      slotCount = inputString.toInt();

      // Upload to ThingSpeak only once every 20 seconds
      if(millis() - lastUploadTime >= uploadInterval){
        Serial.print("Received Slot Count: "); Serial.println(slotCount);
        ThingSpeak.setField(1, slotCount);
        int code = ThingSpeak.writeFields(myChannelNumber, myWriteAPIKey);
        if(code == 200) Serial.println("Data uploaded successfully!");
        else { Serial.print("Upload failed, code: "); 
        Serial.println(code); }

        lastUploadTime = millis();
      }
    }
  }
}
