#include<lpc21xx.h>
extern void lcd_init(void);
extern void lcd_data(unsigned char);
extern void lcd_cmd(unsigned char);
extern void lcd_int(int);
extern void lcd_float(float);
extern void lcd_string(char *);

extern void delay_sec(unsigned int);
extern void delay_ms(unsigned int);

extern void uart0_init(unsigned int);
extern void uart0_tx(unsigned char);
extern unsigned char uart0_rx(void);
extern void uart0_tx_string(char *p);
extern void uart0_tx_int(int);
extern void uart0_tx_float(float);

extern void adc_init(void);
extern unsigned int adc_read(unsigned int ch_num);
extern float temp_sensor(unsigned int );
/* Application functions */
 float temperature_conversion(void);

  unsigned int ldr_sensor_read(void);

  unsigned int soil_moisture_sensor_read(void);

unsigned int water_sensor_read(void);

 void lcd_display(float temp, unsigned int status);
 void led_indication(unsigned int status);

