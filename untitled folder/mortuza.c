#include <stdio.h>
#include<stdlib.h>
int main()
{
    int num;
    FILE *fptr;
    fptr = fopen("/Users/mojiburrahman/Documents/untitled folder/m.txt", "w");
    if (!fptr)
    {
        printf("error!");
        exit(1);
    }
    printf("enter the NUmber: ");
    scanf("%d",&num);
    fprintf(fptr,"%d",num);
    fclose(fptr);
    return 0;
}