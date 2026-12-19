#define LOOP_20000ms 20000

unsigned long Last_Timestamp_1 = 0;
int timer1_state = 0;
int timer1_endtime = 0;
char stringBuffer1[6];

IPAddress server1(192, 168, 178, 66);

#ifdef temperature_display_bad_oben
   char MQTTclient[] = "eink_display_bad_oben";
   char MQTTstatus[] = "eink_state_bad_oben";
   char battery_unload_mqqt_name[] = "battery_unload_bad_oben";
   char battery_load_mqqt_name[] = "battery_load_bad_oben";
#endif
#ifdef temperature_display_wozi
   char MQTTclient[] = "eink_display_wozi";
   char MQTTstatus[] = "eink_state_wozi";
   char battery_unload_mqqt_name[] = "battery_unload_wozi";
   char battery_load_mqqt_name[] = "battery_load_wozi";
#endif

char MQTTsub1[] = "tmpdraus";
char MQTTsub2[] = "tmpwozi";
char MQTTsub3[] = "humdraus";
char MQTTsub4[] = "humwozi";
char MQTTsub5[] = "tmpbado";
char MQTTsub6[] = "humbado";

char tmpdraus_int[10];
char tmpwozi_int[10];
char humdraus_int[10];
char humwozi_int[10];
char tmpbado_int[10];
char humbado_int[10];
int tmpdraus_flag=0;
int tmpwozi_flag=0;
int humdraus_flag=0;
int humwozi_flag=0;
int tmpbado_flag=0;
int humbado_flag=0;


int batteryvoltage_unload=0;
int batteryvoltage_load=0;

#define uS_TO_S_FACTOR 1000000ULL                 //Conversion factor for micro seconds to seconds


