#include <stdio.h>
int main(){
int a,b,c;
printf("Enter a side: ");
scanf("%d",&a);
printf("Enter another side: ");
scanf("%d",&b);
printf("Enter another side: ");
scanf("%d",&c);

if(a==b && b==c && c==a){
    printf("Equilateral triangle");}
    else if (a==b || b==c || c==a){
        printf("Isosceles triangle");}
    else if(a!=b && b!=c && c!=a){
        printf("Scalene triangle");}
    else {printf("Invalid triangle");}
}

