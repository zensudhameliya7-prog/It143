//Zensu-IT143
//Generate a result table which consists of student id, student name, marks of three subjects and total marks. Write a program which takes input for ten student and 
displays result table. Also display student information separately who got the highest total.
#include <stdio.h>
struct student
{
    int id;
    char name[50];
    int m1, m2, m3;
    int total;
};
int main()
{
    struct student s[10];
    int i, max = 0;
    // Input student details
    for(i = 0; i < 10; i++)
    {
        printf("\nEnter details of student %d\n", i+1);
        printf("Enter ID: ");
        scanf("%d", &s[i].id);
        printf("Enter name: ");
        scanf("%49s", s[i].name);
        printf("Enter marks of three subjects: ");
        scanf("%d%d%d", &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
    }
    // Find student with highest total
    for(i = 1; i < 10; i++)
    {
        if(s[i].total > s[max].total)
            max = i;
    }
    // Display result table
    printf("\n\n--------------- STUDENT RESULT TABLE ---------------\n");
    printf("ID\tName\tSub1\tSub2\tSub3\tTotal\n");
    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n",
        s[i].id, s[i].name, s[i].m1, s[i].m2,
        s[i].m3, s[i].total);
    }
    // Display topper details separately
    printf("\n-------- STUDENT WITH HIGHEST TOTAL --------\n");
    printf("Student ID   : %d\n", s[max].id);
    printf("Student Name : %s\n", s[max].name);
    printf("Subject 1    : %d\n", s[max].m1);
    printf("Subject 2    : %d\n", s[max].m2);
    printf("Subject 3    : %d\n", s[max].m3);
    printf("Total Marks  : %d\n", s[max].total);
    return 0;
}

//Create a structure containing information of product viz, id, name, price etc. Implement search function on basis of id product and displays uts respective name and 
price.
#include <stdio.h>
struct product
{
    int id;
    char name[50];
    float price;
};
void search(struct product p[], int n, int id)
{
    int i, found = 0;
    for(i = 0; i < n; i++)
    {
        if(p[i].id == id)
        {
            printf("\nProduct Found!");
            printf("\nProduct Name: %s", p[i].name);
            printf("\nProduct Price: %.2f", p[i].price);
            found = 1;
            break;
        }
    }
    if(found == 0)
        printf("\nProduct not found.");
}
int main()
{
    struct product p[100];
    int n, i, id;
    printf("Enter number of products: ");
    scanf("%d", &n);
    // Input product details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of product %d\n", i+1);
        printf("Enter Product ID: ");
        scanf("%d", &p[i].id);
        printf("Enter Product Name: ");
        scanf("%49s", p[i].name);
        printf("Enter Product Price: ");
        scanf("%f", &p[i].price);
    }
    // Search product
    printf("\nEnter Product ID to search: ");
    scanf("%d", &id);
    search(p, n, id);
    return 0;
}

//Modify above program and sort product details according name(alphabetically order).
#include <stdio.h>
#include <string.h>
struct product
{
    int id;
    char name[50];
    float price;
};
void sort(struct product p[], int n)
{
    int i, j;
    struct product temp;
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-1-i; j++)
        {
            if(strcmp(p[j].name, p[j+1].name) > 0)
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }
}

void search(struct product p[], int n, int id)
{
    int i, found = 0;
    for(i = 0; i < n; i++)
    {
        if(p[i].id == id)
        {
            printf("\nProduct Found!");
            printf("\nProduct Name: %s", p[i].name);
            printf("\nProduct Price: %.2f", p[i].price);
            found = 1;
            break;
        }
    }
    if(found == 0)
        printf("\nProduct not found.");
}
int main()
{
    struct product p[100];
    int n, i, id;
    printf("Enter number of products: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of product %d\n", i+1);
        printf("Enter Product ID: ");
        scanf("%d", &p[i].id);
        printf("Enter Product Name: ");
        scanf("%49s", p[i].name);
        printf("Enter Product Price: ");
        scanf("%f", &p[i].price);
    }
    // Sort products alphabetically
    sort(p, n);
    printf("\n-------- SORTED PRODUCT DETAILS --------\n");
    printf("\nID\tName\tPrice\n");
    for(i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\n",
               p[i].id, p[i].name, p[i].price);
    }
    // Search product by ID
    printf("\nEnter Product ID to search: ");
    scanf("%d", &id);
    search(p, n, id);
    return 0;
}

//Create a structure item with three members name, price and quantity. Read information of one item. After reading information of one item update price and qunatity
of that item by calling update function with necessary arguments. Finally print updated value of item.
#include <stdio.h>
struct item
{
    char name[50];
    float price;
    int quantity;
};
void update(struct item *i, float p, int q)
{
    i->price = p;
    i->quantity = q;
}

int main()
{
    struct item i;
    float p;
    int q;
    printf("Enter item name: ");
    scanf("%49s", i.name);
    printf("Enter item price: ");
    scanf("%f", &i.price);
    printf("Enter item quantity: ");
    scanf("%d", &i.quantity);
    printf("\nEnter updated price: ");
    scanf("%f", &p);
    printf("Enter updated quantity: ");
    scanf("%d", &q);
    update(&i, p, q);
    printf("\n-------- UPDATED ITEM DETAILS --------");
    printf("\nItem Name: %s", i.name);
    printf("\nPrice: %.2f", i.price);
    printf("\nQuantity: %d", i.quantity);
    return 0;
}
