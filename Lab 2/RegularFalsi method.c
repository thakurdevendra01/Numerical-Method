//c program for Regular Falsi Method: x3-4x-9=0

#include<stdio.h>
#include<math.h>

float f(float x){
    return x*x*x-4*x-9;
}

int main(){

    float a,b,c,fa,fb,fc;

    printf("Enter First Guess: ");
    scanf("%f",&a);

    printf("Enter Second Guess: ");
    scanf("%f",&b);

    fa=f(a);
    fb=f(b);

    if(fa*fb<0){

        while(1){

            c=(a*fb-b*fa)/(fb-fa);
            fc=f(c);

            if(fabs(fc)<0.0001)
                break;

            if(fc<0)
                a=c;
            else
                b=c;
        }

        printf("Root = %f",c);
    }

    else
        printf("Invalid Guess");

    return 0;
}
