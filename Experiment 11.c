//Zensu-IT143
//Swap/Exchange values of two integer variable using function. Use pointers.
#include <stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);
    printf("\nBefore swapping:");
    printf("\nx = %d and y = %d", x, y);
    swap(&x, &y);
    printf("\n\nAfter swapping:");
    printf("\nx = %d and y = %d", x, y);
    return 0;
}

//Write a function mystrcat(s,t) which copies string t to the end of string s.
#include <stdio.h>
void mystrcat(char s[], char t[])
{
    int i = 0, j = 0;
    // Find the end of string s
    while(s[i] != '\0')
        i++;
    // Copy string t at the end of s
    while(t[j] != '\0')
    {
        s[i] = t[j];
        i++;
        j++;
    }
    s[i] = '\0';
}
int main()
{
    char s[100], t[50];
    printf("Enter first string: ");
    scanf("%99s", s);
    printf("Enter second string: ");
    scanf("%49s", t);
    mystrcat(s, t);
    printf("Concatenated string = %s", s);
    return 0;
}

//Addition of two 3x3 matrices using pointers.
#include <stdio.h>
int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i, j;
    int *p, *q, *r;
    printf("Enter elements of first matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    }
    printf("\nEnter elements of second matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);
    }
    p = &a[0][0];
    q = &b[0][0];
    r = &c[0][0];
    // Addition using pointers
    for(i = 0; i < 9; i++)
        *(r + i) = *(p + i) + *(q + i);
    printf("\nAddition of two matrices:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            printf("%d\t", c[i][j]);
        printf("\n");
    }
    return 0;
}

//WAP that will find maximum number from given 1D array by using concept of function returning pointer.
#include <stdio.h>
int *maximum(int a[], int n)
{
    int i;
    int *max;
    max = &a[0];
    for(i = 1; i < n; i++)
    {
        if(a[i] > *max)
            max = &a[i];
    }
    return max;
}
int main()
{
    int a[100], n, i;
    int *p;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    p = maximum(a, n);
    printf("Maximum number = %d", *p);
    return 0;
}

//WAP to check the given nxn matrix is symmetric or not using pointers.
#include <stdio.h>
int main()
{
    int a[10][10];
    int n, i, j, flag = 1;
    int *p;
    printf("Enter order of matrix: ");
    scanf("%d", &n);
    printf("Enter matrix elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    p = &a[0][0];
    // Check symmetric matrix using pointers
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
        {
            if(*(p + i*n + j) != *(p + j*n + i))
            {
                flag = 0;
                break;
            }
        if(flag == 0)
            break;
        }
    if(flag == 1)
        printf("Matrix is symmetric.");
    else
        printf("Matrix is not symmetric.");
    return 0;
}

//WAP to store data of n number of student(i.e., student name, id and percentage) and display the detail of a student who got the highest percentage.
Implement a program using the concept of pointers and structures.
#include <stdio.h>
struct student
{
    char name[50];
    int id;
    float percentage;
};
int main()
{
    struct student s[100];
    struct student *p;
    int n, i, max = 0;
    printf("Enter number of students: ");
    scanf("%d", &n);
    p = s;
    // Input student details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i+1);
        printf("Enter name: ");
        scanf("%49s", (p+i)->name);
        printf("Enter ID: ");
        scanf("%d", &(p+i)->id);
        printf("Enter percentage: ");
        scanf("%f", &(p+i)->percentage);
    }
    // Find student with highest percentage
    for(i = 1; i < n; i++)
        if((p+i)->percentage > (p+max)->percentage)
              max = i;
    // Display topper details
    printf("\n----- STUDENT WITH HIGHEST PERCENTAGE -----");
    printf("\nName       : %s", (p+max)->name);
    printf("\nID         : %d", (p+max)->id);
    printf("\nPercentage : %.2f%%", (p+max)->percentage);
    return 0;
}
