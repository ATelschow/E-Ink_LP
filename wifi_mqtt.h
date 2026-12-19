
void callback(char* topic, byte* payload, unsigned int length) 
{

String myString = String(topic); 
if (myString == "tmpdraus")
   {
   for (int i=0;i<10;i++) 
   {
   tmpdraus_int[i]=0;
   }
   for (int i=0;i<length;i++) 
      {
      tmpdraus_int[i]=payload[i];
      }
   tmpdraus_flag =1;
   }
else if (myString == "tmpwozi")
   {
   for (int i=0;i<10;i++) 
   {
   tmpwozi_int[i]=0;
   }
   for (int i=0;i<length;i++) 
      {
      tmpwozi_int[i]=payload[i];
      }
   tmpwozi_flag =1;
   }
else if (myString == "humdraus")
   {
   for (int i=0;i<10;i++) 
   {
   humdraus_int[i]=0;
   }
   for (int i=0;i<length;i++) 
      {
      humdraus_int[i]=payload[i];
      }
   humdraus_flag =1;
   }
else if (myString == "humwozi")
   {
   for (int i=0;i<10;i++) 
   {
   humwozi_int[i]=0;
   }
   for (int i=0;i<length;i++) 
      {
      humwozi_int[i]=payload[i];
      }
   humwozi_flag =1;
   }
else if (myString == "tmpbado")
   {
   for (int i=0;i<10;i++) 
   {
   tmpbado_int[i]=0;
   }
   for (int i=0;i<length;i++) 
      {
      tmpbado_int[i]=payload[i];
      }
   tmpbado_flag =1;
   }
else if (myString == "humbado")
   {
   for (int i=0;i<10;i++) 
   {
   humbado_int[i]=0;
   }
   for (int i=0;i<length;i++) 
      {
      humbado_int[i]=payload[i];
      }
   humbado_flag =1;
   }
}


