#include <stdio.h>
#include <stdbool.h>

int main(){

int Number = 19;
float point = 5.56;
double floatpoint = 3.1234567890;
char alphabet = 'S';
char Name[] = "Yaswanth kumar sirigiri";
bool isOnline = true;

printf("I am %s\n",Name);
printf("I am %d years old\n",Number);
printf("I take %f grams of coffie everyday\n",point);
printf("The value of PI is %.15lf\n",floatpoint);
printf("My surname starts with the letter %c\n",alphabet);
if(isOnline){
    printf("I am ONLINE Folks!!\n");
}
else{
    printf("Its your LUCKY day\n");
}
return 0;
}


