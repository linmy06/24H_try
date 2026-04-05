#ifndef DRV_LED_H
#define DRV_LED_H

//led灯分类
typedef enum 
{
    LED1_status = 0,
    LED2_mode,
}led_num_t;

//led灯的状态
typedef enum 
{
    LED_ON = 0,    
    LED_OFF,
    LED_TOGGLE,  //翻转
}led_status_t;







#endif /*DRV_LED_H*/
