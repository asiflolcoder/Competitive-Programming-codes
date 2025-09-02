
#include<stdio.h>
int main(){
    int num1;
    printf("enter an integer:");
    scanf("%d",&num1);

    float num2;
    printf("Enter a float:");
    scanf("%f",&num2);

    double num3;
    printf("Enter a double:");
    scanf("%lf",&num3);

    char c ;
    printf("Enter a character:");
    scanf("%c",&c);

    printf("Integer:%d\nFloat:%f\nDouble:%lf\nCharacter:%c\n",num1,num2,num3,c);
    return 0;
}
