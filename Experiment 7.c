//Zensu-IT143
//Printline() which prints '=' 81 times in the same line.
#include <stdio.h>
void Printline()
{
    int i;
    for(i = 1; i <= 81; i++)
        printf("=");
}
int main()
{
    Printline();
    return 0;
}

//Write a function to calculate and display the total amount, take value for principle amount p, rate of interset r and period n from user. 
Find out the Total_amount using the equation Total_amount= Total_amount*(1+r) (for number of period n, intialize Total_amount with p).
#include <stdio.h>
#include <math.h>
float principal()
{
    float p;
    printf("Enter principal amount: ");
    scanf("%f", &p);
    return p;
}
float rate()
{
    float r;
    printf("Enter rate of interest: ");
    scanf("%f", &r);
    return r;
}
int time()
{
    int t;
    printf("Enter time period: ");
    scanf("%d", &t);
    return t;
}
float compound_interest(float p, float r, int t)
{
    float amount;
    amount = p * pow(1 + r / 100, t);
    return amount - p;
}
int main()
{
    float p, r, ci;
    int t;
    p = principal();
    r = rate();
    t = time();
    ci = compound_interest(p, r, t);
    printf("Compound Interest = %.2f", ci);
    return 0;
}

//Modify above program for returning total amount.
#include <stdio.h>
#include <math.h>
float principal()
{
    float p;
    printf("Enter principal amount: ");
    scanf("%f", &p);
    return p;
}
float rate()
{
    float r;
    printf("Enter rate of interest: ");
    scanf("%f", &r);
    return r;
}
int time()
{
    int t;
    printf("Enter time period: ");
    scanf("%d", &t);
    return t;
}
float compound_interest(float p, float r, int t)
{
    float amount;
    amount = p * pow(1 + r / 100, t);
    return amount;
}
int main()
{
    float p, r, amount;
    int t;
    p = principal();
    r = rate();
    t = time();
    amount = compound_interest(p, r, t);
    printf("Total Amount = %.2f", amount);
    return 0;
}

//Prepare calculator by using concept of function. Create separate functions fro addition, subtraction, multiplication and division.
#include <stdio.h>
int addition(int a, int b)
{
    return a + b;
}
int subtraction(int a, int b)
{
    return a - b;
}
int multiplication(int a, int b)
{
    return a * b;
}
float division(int a, int b)
{
    return (float)a / b;
}
int main()
{
    int a, b, choice;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Addition = %d", addition(a, b));
            break;
        case 2:
            printf("Subtraction = %d", subtraction(a, b));
            break;
        case 3:
            printf("Multiplication = %d", multiplication(a, b));
            break;
        case 4:
            if(b != 0)
                printf("Division = %.2f", division(a, b));
            else
                printf("Division by zero is not possible.");
            break;
        default:
            printf("Invalid choice.");
    }
    return 0;
}
