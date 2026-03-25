/*LAB EXERCISE:
o Write a C program that calculates the factorial of a number using a function.
Include function declaration, definition, and call.*/
#include <stdio.h>

// int factorial(int n) {
//      if (n < 0) {
//          return -1;
//      }
//      if (n == 0 || n == 1) {
//         return 1;
//      }
//     return n * factorial(n - 1);
// }

// int main() {
//     int num;
//     printf("Enter a number: ");
//     scanf("%d", &num);
//     int result = factorial(num);
    
//     if (result == -1) {
//         printf("Error: Negative number\n");
//     } else {
//         printf("Factorial of %d is %d\n", num, result);

//     }
    
//     return 0;
// }
 // or
  void factorial (int);
 int main () {
    int num;
    printf("enter the positive number  to find factorial\n:");
    scanf("%d",&num);
    factorial (num);
    return 0;
 }

 void factorial (int num){
 int i , fact=1;
 if (num == 0){
    printf("factorial of o is 1(!0=1)\n");
 }
 else{
    for ( i=1;i<=num;i++){
        fact=fact*i;
    }
printf("\nfactorial of %d is %d\n",num, fact);
}
 }