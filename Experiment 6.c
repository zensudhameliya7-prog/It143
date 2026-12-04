//Zensu-IT143
//WAP that will read two strings(w/o using strcmp() function)
//If given two strings are same then print "Given strings are same"
//If given two strings are not same then print "Given strings are not same"
#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    int i = 0, flag = 0;
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    while(str1[i] != '\0' || str2[i] != '\0')
    {
        if(str1[i] != str2[i])
        {
            flag = 1;
            break;
        }
        i++;
    }
    if(flag == 0)
        printf("Given strings are same");
    else
        printf("Given strings are not same");
    return 0;
}

//WAP which convert all lower case characters of a given string into upper case and all upper case characters of a string into lower case. 
Also count number of charcters of a given string.
#include <stdio.h>
int main()
{
    char str[100];
    int i = 0, count = 0;
    printf("Enter a string: ");
    gets(str)
    while(str[i] != '\0')
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        if(str[i] != '\n')
            count++;
        i++;
    }
    printf("Converted string: %s", str);
    printf("Number of characters = %d", count);
    return 0;
}

//WAP which searches for the pattern(sub string) in the subject string(main string) and returns the position/index of the string where match is found.
#include <stdio.h>

int main()
{
    char str[100], sub[50];
    int i, j, found = 0;
    printf("Enter main string: ");
    gets(str);
    printf("Enter substring: ");
    gets(sub);
    // Remove newline from main string
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }
    }

    // Remove newline from substring
    for(i = 0; sub[i] != '\0'; i++)
    {
        if(sub[i] == '\n')
        {
            sub[i] = '\0';
            break;
        }
    }

    // Search for substring
    for(i = 0; str[i] != '\0'; i++)
    {
        for(j = 0; sub[j] != '\0'; j++)
        {
            if(str[i+j] != sub[j])
                break;
        }

        if(sub[j] == '\0')
        {
            found = 1;
            printf("Substring found at index %d", i);
            break;
        }
    }

    if(found == 0)
        printf("Substring not found");
    return 0;
}

//WAP which checks whether given string is palindrome or not.
#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int i, len, flag = 0;
    printf("Enter a string: ");
    scanf("%s", str);
    len = strlen(str);
    for(i = 0; i < len/2; i++)
    {
        if(str[i] != str[len-1-i])
        {
            flag = 1;
            break;
        }
    }
    if(flag == 0)
        printf("Given string is palindrome");
    else
        printf("Given string is not palindrome");
    return 0;
}

//WAP which find the reverse of a given string.
#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], temp;
    int i, j, len;
    printf("Enter a string: ");
    scanf("%s", str);
    len = strlen(str);
    i = 0;
    j = len - 1;
    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    printf("Reversed string = %s", str);
    return 0;
}

//WAP for sorting of strings.
#include <stdio.h>
#include <string.h>
int main()
{
    char str[10][100], temp[100];
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter strings:\n");
    for(i = 0; i < n; i++)
        scanf("%s", str[i]);

    // Sorting strings
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-1-i; j++)
        {
            if(strcmp(str[j], str[j+1]) > 0)
            {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j+1]);
                strcpy(str[j+1], temp);
            }
        }
    }

    printf("Strings in alphabetical order:\n");
    for(i = 0; i < n; i++)
        printf("%s\n", str[i]);
    return 0;
}
