/*LAB EXERCISE:
 Write a C program that accepts two integers from the user and performs
arithmetic, relational, and logical operations on them. Display the results.
#include<stdio.h>*/
int main() {
    //arithmetic operator
    int a,b;
    printf("enter a number: ");
    scanf("%d %d",&a,&b);
    printf("\nadditional %d",a+b);
    printf("\nmultipication %d",a*b);
    printf("\ndivison %d",a/b);
    printf("\nsimplification %d",a-b);
    printf("\nmodulus %d",a%b);
    
// relational operator

printf("\na equal b:%d", a==b);
printf("\na  less then equal b:%d", a<=b);
printf("\na greater then equal b:%d", a>=b);
printf("\na not equal b:%d", a!=b);
printf("\na greater then b:%d", a<b);
printf("\na smaller then b:%d", a>b);

//logical operator
printf("\n a>=0 && b>=0:%d",a>=0&&b>=0);
printf("\n a>=0 || b<0 :%d",a>=0||b<=0);
printf("\n !a<=0 :%d",!a<=0);
return 0;

}
