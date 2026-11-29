#include <stdio.h>

int main()
{
    int score;
    
    printf("Enter your obtained marks: ");
    scanf("%d", &score);
    
    if (score > 80 && score <= 100)
    {
        printf("Outstanding! You achieved Distinction.\n");
    }
    else if (score > 60)
    {
        printf("Great job! You secured First Division.\n");
    }
    else if (score >= 40)
    {
        printf("You have successfully passed the exam.\n");
    }
    else
    {
        printf("Unfortunately, you failed the exam.\n");
    }

    return 0;
}
