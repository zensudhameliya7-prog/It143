//Zensu-IT143
//WAP to determine whether input num. is odd or even. Display appropriate message.

#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num % 2 == 0)
    {
        printf("The number is Even");
    }
    else
    {
        printf("The number is Odd");
    }
    return 0;
}

//WAP to check if a given number is zero or positive or negative using if else statement

#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num > 0)
    {
        printf("The number is Positive");
    }
    else if(num < 0)
    {
        printf("The number is Negative");
    }
    else
    {
        printf("The number is Zero");
    }
    return 0;
}

//WAP that will display Grade of student according to his/her marks using if else ladder,
                    Marks>80, then Grade=A
                    Marks between 61 & 80, then Grade=B
                    Marks between 51 & 60, then Grade=C
                    Marks between 41 & 50, then Grade=D
                    Marks between 35 & 40, then Grade=E
                    Marks<35, then Grade=F

#include <stdio.h>
int main()
{
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if(marks > 80)
      printf("Grade = A");
    else if(marks >= 61 && marks <= 80)
        printf("Grade = B");
    else if(marks >= 51 && marks <= 60)
        printf("Grade = C");
    else if(marks >= 41 && marks <= 50)
        printf("Grade = D");
    else if(marks >= 35 && marks <= 40)
        printf("Grade = E");
    else
        printf("Grade = F");
    return 0;
}

//WAP which prepare calculator using switch case.


#include <stdio.h>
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
            printf("Addition = %d", a + b);
            break;
        case 2:
            printf("Subtraction = %d", a - b);
            break;
        case 3:
            printf("Multiplication = %d", a * b);
            break;
        case 4:
            if(b != 0)
                printf("Division = %.2f", (float)a / b);
            else
                printf("Division by zero is not possible");
            break;
        default:
            printf("Invalid choice");
    }
    return 0;
}

