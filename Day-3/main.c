#include<stdio.h>
#include<string.h>
int main(){
    /*int a=10;
    float b=10.99;
    double c=10.5678;
    char d= '$';
    char email[] = "Yaswanth kumar @ email.com";

    printf("Integer:%3d\n",a);
    printf("Floating:%3.2f\n",b);
    printf("Double:%3.3lf\n",c);
    printf("character:%3c\n",d);
    printf("array of chars/string character:%3s\n",email);

    */

    /*int num1 = 10;
    int num2 = 2;
    int result = 0;

    result=num1+num2;
    //result=num1-num2;
    //result=num1*num2;
    //result=num1/num2;

    printf("result is: %d\n",result);

    num1++;
    printf("%d\n",num1);

    num2--;
    printf("%d\n",num2);

    num1/=5;
    printf("%d\n",num1);
     
    num2*=4;
    printf("%d\n",num2);
    
    result=num1%num2;
    printf("%d\n",num2);

    int divident= 10;
    float divisor= 23.2;
    float results= 0;

    results= divident/divisor;
    printf("%f",results);*/


    int age=0;
    float gpa=0.00f;
    char grade='\0';
    char name[30]= " ";

    printf("enter your age:");
    scanf("%d", &age);

    printf("enter your gpa:");
    scanf("%f", &gpa);

    printf("enter your grade:");
    scanf(" %c", &grade);

    getchar();
    printf("Enter your full name:");
    fgets(name, sizeof(name), stdin);
    name[strlen(name)-1]='\0';

    printf("%s\n",name);
    printf("%d\n",age);
    printf("%.2f\n",gpa);
    printf("%c\n",grade);


}