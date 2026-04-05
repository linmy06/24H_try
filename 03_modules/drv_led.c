
//03、Modules
#include "drv_led.h"

//04、BSP
#include "bsp_gpio.h"



//初始化led灯
void drv_led_init()
{
    //初始化LED1 - 运行状态灯
    bsp_gpio_led1_init();
    //初始化LED2 - 模式/错误状态灯
    bsp_gpio_led2_init();
}



/*************控制灯*****************/

/**
 * @brief 打开灯 
 * 
 * @param led_num  //控制的led号 
 * @return int  是否成功
 */
int drv_led_on(led_num_t led_num )
{
    if(led_num !=0 && led_num !=1)
        return -1;
    //分灯的号码 控制灯
    switch (led_num) //有2个灯
    {
        case LED1_status:
        {
           int ret = bsp_led1_write(GPIO_PIN_RESET);
           if(ret != HAL_OK)   return -1;
           break;
        }
        case LED2_mode:
        {
           int ret = bsp_led2_write(GPIO_PIN_RESET);
           if(ret != HAL_OK)   return -1;
           break;
        }
        default: break;
    }
    return 0;
    
}

int drv_led_on(led_num_t led_num)
{
    if(led_num !=0 && led_num !=1)
        return -1;
    //分灯的号码 控制灯
    switch (led_num) //有2个灯
    {
        case LED1_status:
        {
           int ret = bsp_led1_write(GPIO_PIN_SET);
           if(ret != HAL_OK)   return -1;
           break;
        }
        case LED2_mode:
        {
           int ret = bsp_led2_write(GPIO_PIN_SET);
           if(ret != HAL_OK)   return -1;
           break;
        }
        default: break;
    }
    return 0;
}
