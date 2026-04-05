#ifndef BSP_GPIO_H
#define BSP_GPIO_H


void bsp_leftmototor_init(void);


void bsp_rightmotor_init(void);

void bsp_GPIO_k1_init(void);

void bsp_GPIO_k2_init(void);

void bsp_gpio_beep_init(void);

void bsp_gpio_led1_init(void);

void bsp_gpio_led2_init(void);

/*****************************/



int bsp_led1_write(unsigned char status);

int bsp_get_led1_status(void);

int bsp_led2_write(unsigned char status);

int bsp_get_led2_status(void);

// 新增电机控制
void bsp_leftmotor_write(unsigned char pin0_status, unsigned char pin1_status);
void bsp_rightmotor_write(unsigned char pin2_status, unsigned char pin3_status);

// 新增按键读取
int bsp_get_k1_status(void);
int bsp_get_k2_status(void);

// 新增蜂鸣器控制
void bsp_beep_write(unsigned char status);
int bsp_get_beep_status(void);


#endif /*BSP_GPIO_H*/

