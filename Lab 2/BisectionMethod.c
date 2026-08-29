//c program for Bisection Method: 3*x*x-2=0
#include<stdio.h>
#include<conio.h>
#include<math.h>
float f(float x){
	return 3*x*x-2;
}

int main(){
float n,p,c,fn,fc,fp;

printf("Enter negative Initial Guess: ");
scanf("%f",&n);

printf("Enter positive Initial Guess: ");
scanf("%f",&p);
fn = f(n);
fp = f(p);

if(fn * fp < 0){
	while(1){
	c = (n + p)/2;
	fc = f(c);
	
	if(fabs(fc) < 0.0001)
            break;
	
	if(fc < 0){
		n=c;
		fn = f(n);
	}
	else if(fc > 0){
		p=c;
		fp = f(p);
	}
	else{
		break;
	}
	
	}
	printf("The root of equation is %f",c);
	return 0;
 }
 else{
	printf("Enter valid initial guess\n");
	}	
}

