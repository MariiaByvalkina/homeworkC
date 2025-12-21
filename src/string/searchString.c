#include <stdio.h>
#include <string.h>

int count(char* str1, char* str2)
{
    int c = 0;
    char* str3 = str1;
    while ((str3 = strstr(str3, str2)) != NULL) {
        c++;
        str3++;
    }
    return c;
}

int main()
{
    char str1[16] = "hello bye hello";
    char str2[6] = "hello";
    printf("%d\n", count(str1, str2));
    return 0;
}
