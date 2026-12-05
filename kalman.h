#include <stdio.h>

typedef struct
{
    float A;      // 状态转移系数
    float B;      // 控制输入系数
    float H;      // 观测系数
    float Q;      // 过程噪声方差
    float R;      // 测量噪声方差

    float x;      // 当前状态估计（滤波输出）
    float P;      // 当前估计误差方差
} Kalman_Filter_t;


void Init_Kalman_Filter(Kalman_Filter_t *kf, float A, float B, float H, float Q, float R);
float UpData_KalmanFilter(Kalman_Filter_t *kf, float z,float u);

