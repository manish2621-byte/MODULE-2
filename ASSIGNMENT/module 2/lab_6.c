/*LAB EXERCISE:
o Write a C program to print numbers from 1 to 10 using all three types of loops
(while, for, do-while).*/
#include<stdio.h>
 int main() {
 //for loop
 //print number for 1 to 10
for (int i=1;i<=10;i++){
    printf("\n number : %d",i);

}
//while loop
//print number for 1 to 10
int i=1; 
while (i<=10) {
printf("\n num : %d",i);
i++;
}
//do while loop
//print number for 1 to 10
 int j=1;
 do{
    printf("\n N : %d",j);
    j++;
 }while(j<=10);
 return 0;
}