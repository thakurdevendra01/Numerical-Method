//c program for NR Method: x3-2x-5=0
#include<stdio.h>
#include<math.h>

float f(float x){
    return x*x*x-2*x-5;
}

float df(float x){
    return 3*x*x-2;
}

int main(){

    float x,x1;

    printf("Enter Initial Guess: ");
    scanf("%f",&x);

    while(1){

        x1=x-f(x)/df(x);

        if(fabs(x1-x)<0.0001)
            break;

        x=x1;
    }

    printf("Root = %f",x1);

    return 0;
}
