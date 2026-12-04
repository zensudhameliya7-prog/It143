//Zensu-IT143
//WAP to print following patterns:
/*  
    *
    **
    ***
    ****
    *****
*/

#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

/*
    1
    12
    123
    1234
    12345
*/

#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}

/*
 *
 *   *  
 *   *   *
 *   *   *    *
 *    *   *   *   *
*/

#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
            printf("*   ");
        printf("\n");
    }
    return 0;
}

/*
        1
      2 2
    3 3 3
  4 4 4 4
5 5 5 5 5
*/

#include <stdio.h>
int main()
{
    int i, j, k;
    for(i = 1; i <= 5; i++)
    {
        for(k = 1; k <= 5-i; k++)
            printf("  ");
        for(j = 1; j <= i; j++)
            printf("%d ", i);
        printf("\n");
    }
    return 0;
}

//WAP to computes and prints the factorial of a given number.
#include <stdio.h>
int main()
{
    int n, i;
    int fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
        fact = fact * i;
     printf("Factorial = %d", fact);
    return 0;
}

//WAP that computes and print the Fibonacci series.
#include <stdio.h>
int main()
{
    int n, i, a = 0, b = 1, c;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series: ");
    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}

//WAP to count blanks, tabs, newlines using while and getchar.
#include <stdio.h>
int main()
{
    char ch;
    int blanks = 0, tabs = 0, newlines = 0;
    printf("Enter text (press Ctrl+D to stop):\n");
    while((ch = getchar()) != EOF)
    {
        if(ch == ' ')
            blanks++;
        else if(ch == '\t')
            tabs++;
        else if(ch == '\n')
            newlines++;
    }
    printf("\nBlanks = %d", blanks);
    printf("\nTabs = %d", tabs);
    printf("\nNewlines = %d", newlines);
    return 0;
}

//WAP to check whether the input numbers is prime or not.
#include<stdio.h>
int main()
{
      int n,i,flag=1;
      printf("Enter a number: ");
      scanf("%d", &n);
      for(i = 1; i <= n; i++)
      {
        if(n % i == 0)
        {
          flag=0;
          break;
        }
    }
    if(flag==1)
        printf("%d is a prime number", n);
    else
        printf("%d is not a prime number", n);
    return 0;
}
