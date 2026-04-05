
//03 Modules
#include "drv_key.h"
//04 BSP
#include "bsp_gpio.h"




void drv_key_init(void)
{
    bsp_GPIO_k1_init();
    bsp_GPIO_k2_init();
}






