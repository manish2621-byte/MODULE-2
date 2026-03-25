/*LAB EXERCISE:
o Write a C program that defines a structure to store a student's details (name,
roll number, and marks). Use an array of structures to store details of 3
students and print them.*/

#include<stdio.h>
#include<string.h>

    struct student 
    { char name[100];
    int rollno;
    int marks;
        
    };
    
int main() {
    struct student s1;
    s1.rollno=63241;
    s1.marks=658;
    strcpy(s1.name,"manish");
printf("\nstudent rollno: %d",s1.rollno);
printf("\nstudent marks: %d",s1.marks);
printf("\nstudent name : %s",s1.name);
return 0;
}