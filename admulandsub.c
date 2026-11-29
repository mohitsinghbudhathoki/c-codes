// Read a number, add 10, multiply by 2, subtract 5, and print the result
#include <stdio.h>

int main()
{
    int val;
    
    printf("Enter an integer value: ");
    scanf("%d", &val);
    
    val += 10;
    val *= 2;
    val -= 5;
    
    printf("The final calculated value is: %d\n", val);
     
    return 0;
}
