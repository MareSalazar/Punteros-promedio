#include <stdio.h>
float calcularp(float *vector);

int main()
{
    float A[]= {8,7,7.5,3.0,6.1};
    
    printf("El promedio de notas es %f", calcularp(A));
    return 0;
}

float calcularp(float *vector){
    float promedio=0;
    for (int i=0; i<5;i++){
        printf("%.1f\n", vector[i]);
        promedio+=vector[i];
    }
    return promedio/5;
}