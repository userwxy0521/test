#include "kalman.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    Kalman_Filter_t kf;
    Init_Kalman_Filter(&kf, 1,0.01, 1, 0.001, 0.01);

    srand((unsigned int)time(NULL));

    float x_true = 1.0f;

    for (int i = 0; i < 100; i++)
    {
        x_true += 0.01f;   // 真实值缓慢上升

        float noise = ((rand() / (double)RAND_MAX) - 0.5f) * 0.4f;
        float z = x_true + noise;

        printf("true=%.3f  measure=%.3f  filter=%.3f\n",
            x_true, z, UpData_KalmanFilter(&kf, z,1));
    }

    return 0;
}