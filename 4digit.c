// Read a 4-digit year and extract its final two digits
#include <stdio.h>

int main()
{
    int yr, rem;
    
    printf("Please enter a 4-digit year: ");
    scanf("%d", &yr);
    
    rem = yr % 100;
    
    printf("The last two digits of %d are: %02d\n", yr, rem);
    
    return 0;
}
