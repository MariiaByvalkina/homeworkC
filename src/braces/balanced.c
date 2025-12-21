#include <stdio.h>
#include <string.h>

int isBalanced(char* str)
{
    int balance = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '(') {
            balance++;
        } else if (str[i] == ')') {
            balance--;
            if (balance < 0) {
                return 0;
            }
        }
    }
    return (balance == 0);
}

int main()
{
    char str[50];
    scanf("%s", str);
    if (isBalanced(str)) {
        printf("Yes");
    } else {
        printf("No");
    }
    return 0;
}
