//Zensu-IT143
//Implement Exponent function using recursive logic.(exp(x,y)=x^y)
#include <stdio.h>
int exponent(int x, int y)
{
    if(y == 0)
        return 1;
    else
        return x * exponent(x, y - 1);
}
int main()
{
    int x, y, result;
    printf("Enter base: ");
    scanf("%d", &x);
    printf("Enter exponent: ");
    scanf("%d", &y);
    result = exponent(x, y);
    printf("Result = %d", result);
    return 0;
}

//Implement Sum of digits of a given number using Recursion.
#include <stdio.h>
int sum(int n)
{
    if(n == 0)
        return 0;
    else
        return (n % 10) + sum(n / 10);
}
int main()
{
    int n, result;
    printf("Enter a number: ");
    scanf("%d", &n);
    result = sum(n);
    printf("Sum of digits = %d", result);
    return 0;
}

//Implement sorting of n numbers in ascending order using function(pass array as argument to thr function)
#include <stdio.h>
void sort(int a[], int n)
{
    int i, j, temp;

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-1-i; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}
int main()
{
    int a[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    sort(a, n);
    printf("Numbers in ascending order:\n");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}

//Read two strings from user. Copy last 3 charactersof second string to the end of first string by passing strings to the function.
#include <stdio.h>
#include <string.h>
void copy(char str1[], char str2[])
{
    int i, j;
    i = strlen(str1);
    j = strlen(str2) - 3;
    while(str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';
}
int main()
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf("%99s", str1);
    printf("Enter second string: ");
    scanf("%99s", str2);
    if(strlen(str2) < 3)
    {
        printf("Second string must contain at least 3 characters.");
        return 0;
    }
    copy(str1, str2);
    printf("Resultant string = %s", str1);
    return 0;
}
