#include<stdio.h>
#include<string.h>
int main() 
{
    char s1[25]="Hello";
    char s2[25]="World";

    
    printf("The length of the string is %lu",strlen(s1));
    printf("\nThe length of the string is %lu",strlen(s2));
    printf("the original string is %s",s1);
    printf("\nThe copied string is %s",strcpy(s1,s2));
    
    printf("\nThe concatenated string is %s",strcat(s1,s2));
    printf("\nThe compared string is %d",strcmp(s1,s2));
    

    return 0; 

} 
    


