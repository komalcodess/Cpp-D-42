#include <stdio.h>
int main(){
int num1, num2, sum;
printf("Enter a number: ");
scanf("%d",&num1);
printf("Enter a number: ");
scanf("%d",&num2);

sum= num1 + num2;
int hour, min, sec;
hour = sum/3600;
sum = sum%3600;

min = sum/60;
sum= sum%60;
sec= sum;
printf("The hour is %d, min is %d, sec is %d", hour, min, sec);
}
