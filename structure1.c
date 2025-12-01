#include<stdio.h>
//global structure
struct people{
int age;
 float salary;

};
struct people people1={25,2334.36},people2,people3;
int main()
{
    //local structure

    //struct people people1,people2;//local variable


    people2.age = 20;
    people2.salary=12500.45;

    people3=people2;

    printf("people 2 details:\n");
    printf("salary :%.2f\n",people2.salary);
    printf("age : %d\n",people2.age);


     printf("people 1 details:\n");
    printf("salary :%.2f\n",people1.salary);
    printf("age : %d\n",people1.age);

     printf("people 3 details:\n");
    printf("salary :%.2f\n",people3.salary);
    printf("age : %d",people3.age);

    return 0;
}
