///5、bsp
#include "bsp_gpio.h"

//HAL
#include "main.h" 

/**
 * @brief 左电机的GPIO引脚初始化  //PB0，PB1
 * 
 */
void bsp_leftmototor_init(void)
{
    //GPIO配置结构体
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    //使能B组的时钟源
    __HAL_RCC_GPIOB_CLK_ENABLE();

    //起始电平
    HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0|GPIO_PIN_1, GPIO_PIN_RESET);

    /**************配置GPIO的结构体成员*************/
    GPIO_InitStruct.Pin = GPIO_PIN_0|GPIO_PIN_1; //0,1号引脚
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;   //推挽输出
    GPIO_InitStruct.Pull = GPIO_NOPULL;  //无上下拉
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;  //低速传输

    //最后调用GPIO的init库函数
    HAL_GPIO_Init(GPIOB,&GPIO_InitStruct);
}


/**
 * @brief 右电机的GPIO引脚初始化 //PB2,PB3
 * 
 */
void bsp_rightmotor_init(void)
{
    //GPIO配置结构体
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    //使能B组的时钟源
    __HAL_RCC_GPIOB_CLK_ENABLE();

    //起始电平 //0
    HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2|GPIO_PIN_3, GPIO_PIN_RESET);

    /**************配置GPIO的结构体成员*************/
    GPIO_InitStruct.Pin = GPIO_PIN_2|GPIO_PIN_3; //0,1号引脚
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;   //推挽输出
    GPIO_InitStruct.Pull = GPIO_NOPULL;  //无上下拉
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;  //低速传输

    //最后调用GPIO的init库函数
    HAL_GPIO_Init(GPIOB,&GPIO_InitStruct);
}

/**
 * @brief K1按键初始化 //PC13
 * 
 */
void bsp_GPIO_k1_init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    __HAL_RCC_GPIOC_CLK_ENABLE();
    //起始高电平
    HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13, GPIO_PIN_SET);

    GPIO_InitStruct.Pin = GPIO_PIN_13;
    GPIO_InitStruct.Mode = GPIO_MODE_INPUT;  //输入模式
    GPIO_InitStruct.Pull = GPIO_PULLUP;

    HAL_GPIO_Init(GPIOC,&GPIO_InitStruct);
}

/**
 * @brief K2按键初始化 //PC14
 * 
 */
void bsp_GPIO_k2_init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    __HAL_RCC_GPIOC_CLK_ENABLE();
    //起始高电平
    HAL_GPIO_WritePin(GPIOC,GPIO_PIN_14, GPIO_PIN_SET);

    GPIO_InitStruct.Pin = GPIO_PIN_14;
    GPIO_InitStruct.Mode = GPIO_MODE_INPUT;  //输入模式
    GPIO_InitStruct.Pull = GPIO_PULLUP;

    HAL_GPIO_Init(GPIOC,&GPIO_InitStruct);

}


/**
 * @brief 初始化蜂鸣器引脚  //PB5
 * 
 */
void bsp_gpio_beep_init(void)
{
    //GPIO配置结构体
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    //使能B组的时钟源
    __HAL_RCC_GPIOB_CLK_ENABLE();

    //起始电平 //0
    HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, GPIO_PIN_RESET);

    /**************配置GPIO的结构体成员*************/
    GPIO_InitStruct.Pin = GPIO_PIN_5; 
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;   //推挽输出
    GPIO_InitStruct.Pull = GPIO_NOPULL;  //无上下拉
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;  //低速传输

    //最后调用GPIO的init库函数
    HAL_GPIO_Init(GPIOB,&GPIO_InitStruct);
}


/**
 * @brief 初始化LED的引脚 //PC15 (运行状态灯)
 * 
 */
void bsp_gpio_led1_init(void)
{
    //GPIO配置结构体
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    //使能B组的时钟源
    __HAL_RCC_GPIOC_CLK_ENABLE();

    //起始电平 //0
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_15, GPIO_PIN_RESET);

    /**************配置GPIO的结构体成员*************/
    GPIO_InitStruct.Pin = GPIO_PIN_15; 
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;   //推挽输出
    GPIO_InitStruct.Pull = GPIO_NOPULL;  //无上下拉
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;  //低速传输

    //最后调用GPIO的init库函数
    HAL_GPIO_Init(GPIOC,&GPIO_InitStruct);
}


/**
 * @brief 初始化LED2的引脚 //PF10 (模式/故障灯)
 * 
 */
void bsp_gpio_led2_init(void)
{
    //GPIO配置结构体
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    //使能B组的时钟源
    __HAL_RCC_GPIOF_CLK_ENABLE();

    //起始电平 //0
    HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10, GPIO_PIN_RESET);

    /**************配置GPIO的结构体成员*************/
    GPIO_InitStruct.Pin = GPIO_PIN_10; 
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;   //推挽输出
    GPIO_InitStruct.Pull = GPIO_NOPULL;  //无上下拉
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;  //低速传输

    //最后调用GPIO的init库函数
    HAL_GPIO_Init(GPIOF,&GPIO_InitStruct);
}


/****************设置GPIO的电平****************/



/**
 * @brief 设置led灯的电平  //PC15
 * 
 * @param status 
 * @return int 
 */
int bsp_led1_write(unsigned char status)
{
    return HAL_GPIO_WritePin(GPIOC, GPIO_PIN_15,(GPIO_PinState)status);
}

//读
int bsp_get_led1_status(void)
{
    return HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_15);
}

//PF10
int bsp_led2_write(unsigned char status)
{
    return HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10,(GPIO_PinState)status);
}

//读
int bsp_get_led2_status(void)
{
    return HAL_GPIO_ReadPin(GPIOF, GPIO_PIN_10);
}

/**
 * @brief 控制左电机引脚电平
 * @param pin0_status: PB0电平（0/1）
 * @param pin1_status: PB1电平（0/1）
 */
void bsp_leftmotor_write(unsigned char pin0_status, unsigned char pin1_status)
{
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, (GPIO_PinState)pin0_status);
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_1, (GPIO_PinState)pin1_status);
}

/**
 * @brief 控制右电机引脚电平
 * @param pin2_status: PB2电平（0/1）
 * @param pin3_status: PB3电平（0/1）
 */
void bsp_rightmotor_write(unsigned char pin2_status, unsigned char pin3_status)
{
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_2, (GPIO_PinState)pin2_status);
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, (GPIO_PinState)pin3_status);
}


/**
 * @brief 读取K1按键状态（PC13，上拉输入，按键按下为低电平）
 * @return 0: 按键按下，1: 按键释放
 */
int bsp_get_k1_status(void)
{
  return HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
}

/**
 * @brief 读取K2按键状态（PC14，上拉输入）
 * @return 0: 按键按下，1: 按键释放
 */
int bsp_get_k2_status(void)
{
  return HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_14);
}


/**
 * @brief 控制蜂鸣器电平（PB5）
 * @param status: 0（关闭）/1（开启）
 */
void bsp_beep_write(unsigned char status)
{
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_5, (GPIO_PinState)status);
}

/**
 * @brief 读取蜂鸣器当前状态
 * @return 0/1
 */
int bsp_get_beep_status(void)
{
  return HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_5);
}