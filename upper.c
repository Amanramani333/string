#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter a word  :");
    scanf("%s",&str);
   char *upper = strupr(str);
   printf("%s\n",upper);
   return 0;
}
