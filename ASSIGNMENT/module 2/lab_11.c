/*LAB EXERCISE:
o Write a C program that takes two strings from the user and concatenates them
using strcat(). Display the concatenated string and its length using
strlen().*/
#include<stdio.h>

#include<string.h>
// int main(){
//     char firstname[100];
//     fgets(firstname,100,stdin);
//     int length=strlen(firstname);
//     printf("length is %d",length);
//     return 0;
// }
int main() {

    char firststring[100];
    char secstring[100];
    scanf("%s %s",firststring,secstring);
    strcat(firststring ,secstring);
    puts(firststring);
    int length=strlen(firststring );
    printf("length is %d",length);
    return 0;
}