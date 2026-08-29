//c program for Fixed Point Method: x3+x-1=0 with g(x)=cube root(1-x)


#include<stdio.h>
#include<math.h>

float g(float x){
    return cbrt(1-x);
}

int main(){

    float x,x1;

    printf("Enter Initial Guess: ");
    scanf("%f",&x);

    while(1){

        x1=g(x);

        if(fabs(x1-x)<0.0001)
            break;

        x=x1;
    }

    printf("Root = %f",x1);

    return 0;
}
