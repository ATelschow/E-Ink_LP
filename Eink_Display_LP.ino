#include <WiFi.h>
#include <PubSubClient.h>

#include <GxEPD2_BW.h>
// #include <GxEPD2_3C.h>
// #include <GxEPD2_7C.h>
#include <Fonts/FreeMonoBold9pt7b.h>
// #include <Fonts/FreeMonoBold12pt7b.h>
// #include <Fonts/FreeMonoBold18pt7b.h>
#include <Fonts/FreeMonoBold24pt7b.h>

#define eink_display_xiao TRUE
#include <inserts.h>

#define temperature_display_wozi
// #define temperature_display_bad_oben
#define TIME_TO_SLEEP  120                         //Time ESP32 will go t


#include "variablen.h"
#include "wifi_mqtt.h"

WiFiClient espClient;
PubSubClient client(server1, 1885, callback, espClient);

// select the display class and display driver class in the following file (new style):
// #include "GxEPD2_display_selection_new_style.h"

// or select the display constructor line in one of the following files (old style):
#include "GxEPD2_display_selection.h"
// #include "GxEPD2_display_selection_added.h"

void setup() 
{  
pinMode(4, INPUT);
battery();
timer1(30000,1);

//  Connect WIFI
WiFi.begin(ssid, password);
while (WiFi.status() != WL_CONNECTED) 
   {
   timer1(0,0);
   if (timer1_state == 0)
      {
      startDeepSleep();
      }
   }

//Start MQTT
client.setServer(server1, 1885); // Adresse des MQTT-Brokers
client.setCallback(callback);   // Handler für eingehende Nachrichten
timer1(15000,1);
while (!client.connected()) 
   {
   client.connect(MQTTclient, MQTTuser, MQTTpassw);
   if (client.connect(MQTTclient)) 
      {
      client.publish(MQTTstatus, "wach");
      delay(100);
      client.subscribe(MQTTsub1);
      client.subscribe(MQTTsub2);
      client.subscribe(MQTTsub3);
      client.subscribe(MQTTsub4);
      client.subscribe(MQTTsub5);
      client.subscribe(MQTTsub6);
      } 
   timer1(0,0);
   if (timer1_state == 0)
      {
      startDeepSleep();
      }
   }

display.init(115200, true, 2, false); // USE THIS for Waveshare boards with "clever" reset circuit, 2ms reset pulse
Last_Timestamp_1 = millis();
}

void loop() 
{
client.loop();
if ((tmpdraus_flag==1) &&
    (tmpwozi_flag==1) &&
    (humdraus_flag==1) &&
    (humwozi_flag==1) &&
    (tmpbado_flag==1) &&
    (humbado_flag==1) )
{
battery2();
dtostrf(batteryvoltage_unload, 2, 2, stringBuffer1);
client.publish(battery_unload_mqqt_name, stringBuffer1);
dtostrf(batteryvoltage_load, 2, 2, stringBuffer1);
client.publish(battery_load_mqqt_name, stringBuffer1);
update_display();
display.hibernate();
startDeepSleep();
}



}
void battery()
{
batteryvoltage_unload=0;
for (int i=0;i<10;i++) 
   {
   batteryvoltage_unload = batteryvoltage_unload + (analogRead(4));
   }
   batteryvoltage_unload= batteryvoltage_unload / 10;
   batteryvoltage_unload = batteryvoltage_unload*1076/1000;
}
void battery2()
{
batteryvoltage_load=0;
for (int i=0;i<10;i++) 
   {
   batteryvoltage_load = batteryvoltage_load + (analogRead(4));
   }
   batteryvoltage_load = batteryvoltage_load / 10;
   batteryvoltage_load = batteryvoltage_load*1076/1000;
}



