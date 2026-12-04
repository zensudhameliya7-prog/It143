//Zensu-IT143
//Find out sum and average of N numbers using arrays.
#include<stdio.h>
int main()
{
    int n,i,sum=0;
    int arr[10];
    float average=0;
    printf("Enter total number of digits to have sum and average: ");
    scanf("%d".&n);
    i=0;
    while(i<n)
    {
      printf("Enter %d digit: ",i+1);
      scanf("%d",arr[i));
      sum+=arr[i];
      i++;
    }
    printf("Sum of digits is %d \n",sum);
    average=(f*sum)/n;
    printf("Average of %d numbers is %d",n,average);
    return 0;
}

//Multiplication of two 3x3 matrices
#include <stdio.h>
int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i, j, k;

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            for(k = 0; k < 3; k++)
            {
                c[i][j] = 0;
                c[i][j] +=(a[i][k] * b[k][j]);
            }

    printf("Multiplication of two matrices:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            printf("%d\t", c[i][j]);
        printf("\n");
    }
    return 0;
}

//WAP which sorts all the elements of 1D array
#include <stdio.h>
int main()
{
    int a[100], n, i, j, temp;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Sorting in ascending order
    for(i = 0; i < n-1; i++)
        for(j = 0; j < n-1-i; j++)
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }

    printf("Sorted array:\n");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}

//Find out Minimum and Maximum number from the given 1D array w/o sorting the array. Also swap position of Minimum and Maximum number.
#include <stdio.h>
#include<limits.h>
int main()
{
    int a[100], n, i, min=INT_MAX, max=INT_MIN;
    int minpos=0, maxpos=0, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
       scanf("%d", &a[i]);

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
            minpos = i;
        }
        if(a[i] > max)
        {
            max = a[i];
            maxpos = i;
        }
    }

    printf("Minimum = %d", min);
    printf("\nMaximum = %d", max);

    // Swap minimum and maximum positions
    temp = a[minpos];
    a[minpos] = a[maxpos];
    a[maxpos] = temp;

    printf("\nArray after swapping:\n");
    for(i = 0; i < n; i++)
      printf("%d ", a[i]);
    return 0;
}

//WAP which insert element at particular index enter by user.
#include <stdio.h>
int main()
{
    int a[100], n, i, index, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter index where element is to be inserted: ");
    scanf("%d", &index);

    printf("Enter element to insert: ");
    scanf("%d", &element);

    // Shift elements to the right
    for(i = n; i > index; i--)
       a[i] = a[i-1];

    a[index] = element;
    n++;

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}

//WAP which delete particular element enter by user
#include <stdio.h>
int main()
{
    int a[100], n, i, element, pos = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to delete: ");
    scanf("%d", &element);

    // Search for the element
    for(i = 0; i < n; i++)
    {
        if(a[i] == element)
        {
            pos = i;
            break;
        }
    }

    if(pos == -1)
    {
        printf("Element not found");
    }
    else
    {
        // Shift elements to the left
        for(i = pos; i < n-1; i++)
        {
            a[i] = a[i+1];
        }

        n--;

        printf("Array after deletion:\n");
        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
