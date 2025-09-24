#include "main.h"
#include "bno055.h"

void SystemClock_Config(void);

int main(void)
{
    HAL_Init();
    SystemClock_Config();

    bno055_t bno055;
}