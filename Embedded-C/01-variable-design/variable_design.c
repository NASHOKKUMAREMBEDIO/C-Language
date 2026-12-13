#include <stdint.h>
#include <stdio.h>

static uint16_t g_sampleCount_u16 = 0u;
static uint8_t g_sensorValue_u8 = 0u;
static const uint16_t g_adcMaximum_u16 = 1023u;

int main(void)
{
    uint16_t adcRawValue_u16 = 768u;
    uint8_t fl_sensorReady_u8 = 1u;

    if (fl_sensorReady_u8 != 0u)
    {
        g_sensorValue_u8 = (uint8_t)((adcRawValue_u16 * 255u) / g_adcMaximum_u16);
        g_sampleCount_u16++;
    }

    printf("Sensor value: %u\n", (unsigned int)g_sensorValue_u8);
    printf("Samples read: %u\n", (unsigned int)g_sampleCount_u16);

    return 0;
}
