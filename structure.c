#include<stdio.h>
struct person
{
    char name;
    int age;
    float salary;
};
int main()
{
   struct person person1,person2;
   person1.name = "siddik";
   person1.age = 20;
   person1.salary = 1234.40;
   printf("%s\n",person1.name);
   printf("%d\n",person1.age);
   printf("%.2f\n",person1.salary);
   return 0;

}
