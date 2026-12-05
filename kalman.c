#include "kalman.h"

void Init_Kalman_Filter(Kalman_Filter_t *kf, float A, float B, float H, float Q, float R)
{
    kf->A = A;
    kf->B = B;
    kf->H = H;
    kf->Q = Q;
    kf->R = R;
    kf->x = 1;
    kf->P = 0.5;
}


float UpData_KalmanFilter(Kalman_Filter_t *kf, float z,float u)
{   
    //预测
    float x_now=kf->x*kf->A+kf->B*u;
    float p_now=kf->P*kf->A*kf->A+kf->Q;

    //更新
    float K=p_now/(kf->H * kf->H*p_now+kf->R);
    kf->x=(1-K)*x_now+K*z;
    kf->P=(1-K)*p_now;
    return kf->x;
}



