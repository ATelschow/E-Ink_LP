

void timer1(int duration, int reset)
	{
	if (reset == 1)
		{
		timer1_state = 1;
		timer1_endtime = millis() + duration;
		}
	if ((timer1_endtime) <= millis())
		{
		timer1_state = 0;
		}
	}