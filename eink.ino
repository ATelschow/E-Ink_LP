void update_display()
{
display.setRotation(1);
display.setFont(&FreeMonoBold9pt7b);
display.setTextColor(GxEPD_BLACK);
display.setFullWindow();
display.firstPage();
do
   {
   display.fillScreen(GxEPD_WHITE);
   display.setCursor(0, 10);
   display.print("Aussen");
   display.setCursor(175, 10);
   display.print("Innen");
   display.setFont(&FreeMonoBold24pt7b);
   display.setCursor(0, 50);
   display.print(tmpdraus_int);
   display.setCursor(180, 50);
   #ifdef temperature_display_bad_oben
   display.print(tmpbado_int);
   #endif
   #ifdef temperature_display_wozi
   display.print(tmpwozi_int);
   #endif
   display.setCursor(0, 120);
   display.print(humdraus_int);
   display.print("%");
   display.setCursor(180, 120);
   #ifdef temperature_display_bad_oben
   display.print(humbado_int);
   #endif
   #ifdef temperature_display_wozi
   display.print(humwozi_int);
   #endif
   display.print("%");
   display.setFont(&FreeMonoBold9pt7b);
   display.setCursor(120, 120);
   display.print(batteryvoltage_unload);
   // display.setCursor(100, 120);
   // display.print(batteryvoltage_load);
   if (batteryvoltage_unload <3200)
      {
      display.fillRect(125, 50, 30, 50, GxEPD_BLACK);
      display.fillRect(135, 42, 10, 8, GxEPD_BLACK);
      }
   }
   while (display.nextPage());
}
//******2,13 zoll Display
   //  display.fillScreen(GxEPD_WHITE);
   //  display.setCursor(0, 10);
   //  display.print("Aussen");
   //  display.setCursor(130, 10);
   //  display.print("Innen");
   //  display.setFont(&FreeMonoBold24pt7b);
   //  display.setCursor(0, 50);
   //  display.print(tmpdraus_int);
   //  display.setCursor(135, 50);
   //  display.print(tmpwozi_int);
   //  display.setCursor(0, 120);
   //  display.print(humdraus_int);
   //  display.print("%");
   //  display.setCursor(135, 120);
   //  display.print(humwozi_int);
   //  display.print("%");
   //  display.setFont(&FreeMonoBold9pt7b);
   //  display.setCursor(80, 95);
   //  display.print(batteryvoltage2);
   //  display.setCursor(80, 120);
   //  display.print(batteryvoltage);