#include <stdio.h>
int main(){
char a;
printf("Enter anything: ");
scanf("%c",&a);

if((a>='a' && a<='z') || (a>='A' && a<='Z')){
    printf("The entered character is an alphabet");
} else if(a>='0' && a<='9'){
    printf("The entered character is digit");

}else {printf(" The entered character is a special character");}
}

