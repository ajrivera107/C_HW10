#include <stdio.h>

struct Student {

char name[50];
int age;

};
 
int main() {

struct Student s1 = {"Sue", 19};

struct Student *ptr;
ptr = &s1;

printf("Student name: %s\n", ptr->name);
printf("Student age: %d\n", ptr->age);
  
return 0;
}  
