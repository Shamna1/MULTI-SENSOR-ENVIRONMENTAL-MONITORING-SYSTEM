#include"Header.h"
void lcd_cmd(unsigned char cmd)
{
IOCLR0=0X7FF;
IOSET0=cmd;
IOCLR0=1<<8;
IOCLR0=1<<9;
IOSET0=1<<10;
delay_ms(2);
IOCLR0=1<<10;
}
void lcd_data(unsigned char data)
{
IOCLR0=0X7FF;
IOSET0=data;
IOSET0=1<<8;
IOCLR0=1<<9;
IOSET0=1<<10;
delay_ms(2);
IOCLR0=1<<10;

}
void lcd_init()
{
IODIR0=0X7FF;
lcd_cmd(0x38);
lcd_cmd(0x0e);
lcd_cmd(0x01);
}
void lcd_int(int num)
{
int a[10],i=0;
if(num==0)
lcd_data('0');
if(num<0)
{
num=-num;
lcd_data('-');
}
while(num>0)
{
a[i]=num%10+48;
num=num/10;
i++;
}
for(i=i-1;i>=0;i--)
lcd_data(a[i]);
}
void lcd_float(float num)
{
int a;
if(num==0)
lcd_int(0);
if(num<0)
{
num=-num;
lcd_data('-');
}
a=num;
lcd_int(a);
lcd_data('.');
a=(num-a)*1000000;
lcd_int(a);
}
void lcd_string(char *ptr)
{
while(*ptr)
{
lcd_data(*ptr);
ptr++;
}
}
