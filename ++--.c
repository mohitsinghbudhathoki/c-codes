// initialize of x++ in onle line and x++ ine another line in C
#include <stdio.h>

int main()
{
    int num = 5;
    
    printf("%d is the value evaluated during post-increment (num++)\n", num++);
    printf("%d is the value evaluated during pre-increment (++num)\n", ++num);
    
    return 0;
}
