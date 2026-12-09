#include <stdio.h>
int main()
{
    int signal;
    printf("TRAFFIC MANAGEMENT SYSTEM\n");
    printf("1. RED\n");
    printf("2. YELLOW\n");
    printf("3. GREEN\n");
    printf("Enter your choice: ");
    scanf("%d", &signal);

    if(signal == 1)
    {
        printf("RED LIGHT - STOP");
    }
    else if(signal == 2)
    {
        printf("YELLOW LIGHT - WAIT");
    }
    else if(signal == 3)
    {
        printf("GREEN LIGHT - GO");
    }
    else
    {
        printf("INVALID SIGNAL");
    }
    return 0;
}
