/*Write a C program to check if a number is even or odd using an if-else
statement. Extend the program using a switch statement to display the month
name based on the user’s input (1 for January, 2 for February, etc.).
#include<stdio.h>*/
int main() {
    //if else statement
    for(int a = 1 ;a<=10;a++){
    if(a % 2==0){
        printf("\neven number:%d",a);
    }else{printf("\nodd number:%d",a);}}
    int month_num;
    printf("enter the month (1-12): ");
    scanf("%d",&month_num);

    switch(month_num){
        case 1:printf(" JANUARY");
        break;
        case 2:printf(" FABUARY");
        break;
        case 3:printf(" MARCH");
        break;
        case 4:printf(" APRIL");
        break;
        case 5:printf(" MAY");
        break;
        case 6:printf(" JUNE ");
        break;
        case 7:printf(" JULY");
        break;
        case 8:printf("  AUGUEST");
        break;
        case 9:printf(" SEPTEMBER");
        break;
        case 10:printf(" OCTUMBER");
        break;
        case 11:printf(" NOVEMBER");
        break;
        case 12:printf(" DECEMBER");
        break;
        default :printf(" error: invalid month number entered");

    }
    return 0;
}