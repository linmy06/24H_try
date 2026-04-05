//5、bsp
#include "bsp_gpio.h"

//HAL
#include "main.h" //后面改成main1的


//PB0,PB1
void bsp_leftmototor_init(void)
{
    //GPIO配置结构体
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    //使能B组的时钟源
    __HAL_RCC_GPIOB_CLK_ENABLE();

    //起始电平
    HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0|GPIO_PIN_1, GPIO_PIN_RESET);

    /**************配置GPIO的结构体成员*************/

}