#include "Header.h"

#define WATER  ((IOPIN0>>5)&1)

#define TEMP_CHANNEL  1
#define LDR_CHANNEL  2
#define SOIL_CHANNEL 3

int main()
{
    float temp;
    unsigned int ldr,soil,water;
    unsigned int status;

    IODIR0 |= (1<<17) | (1<<18) | (1<<19);
    IODIR0 &= ~(1<<5);

    IOSET0 = (1<<17) | (1<<18) | (1<<19);

    lcd_init();
    uart0_init(9600);
    adc_init();

    while(1)
    {
        temp = temperature_conversion();
        ldr = ldr_sensor_read();
        soil = soil_moisture_sensor_read();
        water = water_sensor_read();

        /* TEMPERATURE */
        uart0_tx_string("\r\nTEMPERATURE:");
        uart0_tx_float(temp);
        uart0_tx_string(" C\r\n");

        /* LDR */
        uart0_tx_string("LIGHT LEVEL:");

        if(ldr < 500)
            uart0_tx_string("LOW\r\n");
        else
            uart0_tx_string("NORMAL\r\n");

        /* SOIL MOISTURE */
        uart0_tx_string("SOIL MOISTURE:");
        uart0_tx_int(soil);
        uart0_tx_string("\r\n");

        /* WATER SENSOR */
        uart0_tx_string("WATER SENSOR:");

        if(water)
            uart0_tx_string("WATER DETECTED\r\n");
        else
            uart0_tx_string("NO WATER\r\n");

        /* SYSTEM STATUS */
        uart0_tx_string("SYSTEM STATUS:");

        if(water)
        {
            uart0_tx_string("ALERT\r\n");
            status = 1;
        }
        else if(temp >= 40)
        {
            uart0_tx_string("HOT\r\n");
            status = 2;
        }
        else if(ldr < 500)
        {
            uart0_tx_string("DARK\r\n");
            status = 3;
        }
        else if(soil < 500)
        {
            uart0_tx_string("WATER\r\n");
            status = 4;
        }
        else
        {
            uart0_tx_string("SAFE\r\n");
            status = 0;
        }

        lcd_display(temp,status);

        led_indication(status);

        delay_sec(1);
    }
}


/*---------------------------------------
       TEMPERATURE CONVERSION
---------------------------------------*/
float temperature_conversion()
{
    float temp;

    temp = temp_sensor(TEMP_CHANNEL);

    return temp;
}


/*---------------------------------------
             LDR SENSOR READ
---------------------------------------*/
unsigned int ldr_sensor_read()
{
    unsigned int ldr;

    ldr = adc_read(LDR_CHANNEL);

    return ldr;
}


/*---------------------------------------
       SOIL MOISTURE SENSOR READ
---------------------------------------*/
unsigned int soil_moisture_sensor_read()
{
    unsigned int soil;

    soil = adc_read(SOIL_CHANNEL);

    return soil;
}


/*---------------------------------------
            WATER SENSOR READ
---------------------------------------*/
unsigned int water_sensor_read()
{
    unsigned int water;

    water = WATER;

    return water;
}


/*---------------------------------------
             LCD DISPLAY
---------------------------------------*/
void lcd_display(float temp,unsigned int status)
{
    lcd_cmd(0x80);

    lcd_string("TEMP:");
    lcd_float(temp);
    lcd_data('C');

    lcd_cmd(0xC0);

    if(status == 0)
        lcd_string("STATUS:SAFE");

    else if(status == 1)
        lcd_string("STATUS:ALERT");

    else if(status == 2)
        lcd_string("STATUS:HOT");

    else if(status == 3)
        lcd_string("STATUS:DARK");

    else if(status == 4)
        lcd_string("STATUS:WATER");
}


/*---------------------------------------
             LED INDICATION
---------------------------------------*/
void led_indication(unsigned int status)
{
    IOSET0 = (1<<17) | (1<<18) | (1<<19);

    if(status == 1 || status == 2)
    {
        IOCLR0 = (1<<19);
        uart0_tx_string("RED LED ON\r\n");
    }

    else if(status == 3 || status == 4)
    {
        IOCLR0 = (1<<18);
        uart0_tx_string("YELLOW LED ON\r\n");
    }

    else
    {
        IOCLR0 = (1<<17);
        uart0_tx_string("GREEN LED ON\r\n");
    }
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	

