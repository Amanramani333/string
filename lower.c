#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter a word  :");
    scanf("%s",&str);
   char *lower = strlwr(str);
   printf("%s\n",lower);
   return 0;

}
