/*LAB EXERCISE:
o Write a C program that uses the break statement to stop printing numbers
when it reaches 5. Modify the program to skip printing the number 3 using the
continue statement.*/
#include<stdio.h>
int main() {//USES THE BREAK STATEMENT TO STOP PRINTING NUMBERS WHEN IT REACHES 5
    for(int i=1;i<=10;i++){
        printf("%d\n\n",i);
        if(i==5){
        break;
    }
    }
//MODIFY THE PROGRAM TO SKIP PRINTING THE NUMBER 3 USING THE CONTINUE STATEMENT.
    for(int i=1;i<=10;i++){
        if(i==3){
        continue;
        }printf("\n%d",i);
        
    }return 0;
}
