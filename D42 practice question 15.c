#include <stdio.h>
int main(){
int a, b, c;
printf("Enter angle of a triangle: ");
scanf("%d",&a);
printf("Enter angle of a triangle: ");
scanf("%d",&b);
printf("Enter angle of a triangle: ");
scanf("%d",&c);
if(a+b+c==180){
    printf("Triangle is being formed.");
    if(a<b && a<c){printf("the smallest angle is: %d", a);}
    else if(b<a && b<c){printf("the smallest angle is: %d", b);}
    else printf("the smallest angle is: %d", c);}
     else {printf("No triangle is being formed");}


}
