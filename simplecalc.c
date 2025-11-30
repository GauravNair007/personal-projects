#include <stdio.h>
#include <math.h>

int main(){

float in1,in2,addition,mult,sub,power,division;
char choice;
int Method;

printf("Choose method:\n");
    printf("1. If-Else method\n");
    printf("2. Switch method\n");
    printf("Enter 1 or 2: ");
    scanf("%d", &Method);

printf("What would you like to do\n");

printf("Addition(a)?\n");
printf("Subtraction(s)?\n");
printf("Multiplication(m)?\n");
printf("Division(d)?\n");
printf("Power(p)?\n");

scanf(" %c",&choice);

printf("Enter 2 numbers:");
scanf("%f %f",&in1, &in2);



//method 1 (else if statements)
if (Method==1)
{
   
if (choice=='a'|| choice=='A')
{
   printf("Addition of %.2f and %.2f is=%.2f", in1,in2,in1+in2); 
}
else if (choice=='s'|| choice=='S')
{
   printf("Subtraction of %.2f and %.2f is=%.2f",in1,in2,in1-in2);
}
else if (choice=='m'|| choice=='M')
{
    printf("Multiplication of %.2f and %.2f is=%.2f", in1,in2,in1*in2);
}


else if (choice=='d'|| choice=='D')
{
    if (in2==0)
    {
        printf("error");
    } else {
        printf("Division of %.2f and %.2f is =%.2f", in1,in2,in1/in2);
    }  
  
}


else if (choice=='p'|| choice=='P')
{
   printf("%.2f to the power of %.2f is=%.2f",in1,in2,pow(in1,(int)in2));
}

}



//Method 2
else if (Method==2)
{

switch (choice)
{
case 'a':
case 'A':
    printf("Addition of %.2f and %.2f is=%.2f", in1,in2,in1+in2);
    break;

case 's':
case 'S':
    printf("Subtraction of %.2f and %.2f is=%.2f",in1,in2,in1-in2);
    break;


case 'm':
case 'M': 
    printf("Multiplication of %.2f and %.2f is=%.2f", in1,in2,in1*in2);
    break;


case 'd':
case 'D':
    if (in2==0)
    {
       printf("Error");
    } else
       printf("Division of %.2f and %.2f is =%.2f", in1,in2,in1/in2);
    break;


case 'p':
case 'P':
    printf("%.2f to the power of %.2f is=%.2f",in1,in2,pow(in1,(int)in2));
    break;


default:
    printf("Error");
}

}

    return 0;
}