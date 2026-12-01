#include <stdio.h>

struct Book
{
    char title[100];
    char author[100];
    float price;
};

int main()
{
    struct Book b[100];
    int n, i;
    int costly = 0;
    float total = 0.0;

    printf("Enter the number of books: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of book %d:\n", i + 1);

        printf("Title: ");
        scanf(" %[^\n]", b[i].title);

        printf("Author: ");
        scanf(" %[^\n]", b[i].author);

        printf("Price: ");
        scanf("%f", &b[i].price);

        total = total + b[i].price;

        if (b[i].price > b[costly].price)
        {
            costly = i;
        }
    }

    printf("\nList of Books:\n");

    for (i = 0; i < n; i++)
    {
        printf("\nBook %d\n", i + 1);
        printf("Title  : %s\n", b[i].title);
        printf("Author : %s\n", b[i].author);
        printf("Price  : %.1f\n", b[i].price);
    }

    printf("\nCostliest Book:\n");
    printf("%s (%.1f)\n", b[costly].title, b[costly].price);

    printf("\nAverage = %.1f\n", total / n);

    return 0;
}