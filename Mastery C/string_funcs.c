#include <stdio.h>
#include <string.h>
int main()
{
    char str[100] = "Naeem Biswass Niloy";

    char *ptr = strstr(str, "B");

    if (ptr)
    {
        printf("%s", ptr);
    }

    return 0;
}