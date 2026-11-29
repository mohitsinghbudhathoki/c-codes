// Check whether an entered integer is divisible by both 5 and 11
#include <stdio.h>

int main()
{
    int num;
    
    printf("Please enter an integer: ");
    scanf("%d", &num);
    
    if (num % 5 == 0 && num % 11 == 0)
    {
        printf("Success: The number is divisible by both 5 and 11.\n");
    }
    else
    {
        printf("Note: The number is not divisible by both 5 and 11.\n");
    }
    
    return 0;
}
