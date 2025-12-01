#include<stdio.h>
#include<string.h>
int main()
{
    char input[100],reversed[100];
    printf("Enter a number r string:");
    scanf("%s",&input);
    strcpy(reversed,input);
    strrev(reversed);
    if(strcmp(input,reversed) == 0)
        printf("%s is palindrom \n",input);
    else
            printf("%s is not a palindrom \n",input);
    return 0;

}
