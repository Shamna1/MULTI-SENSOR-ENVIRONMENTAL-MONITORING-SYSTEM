#include "Header.h"

float temp_sensor(unsigned int ch_num)
{
    unsigned int adc_value;
    float temperature;

    adc_value = adc_read(ch_num);

    temperature = (adc_value * 3.3 * 100.0) / 1023.0;

    return temperature;
}
