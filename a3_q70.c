#include <stdio.h>

struct Book
{
    char title[100];
    char author[100];
    float price;
};

void readBook(struct Book *b)
{
    printf("Enter book title: ");
    scanf(" %99[^\n]", b->title);

    printf("Enter author name: ");
    scanf(" %99[^\n]", b->author);

    printf("Enter price: ");
    scanf("%f", &b->price);
}

void displayBook(struct Book *b)
{
    printf("\nBook details\n");
    printf("Title: %s\n", b->title);
    printf("Author: %s\n", b->author);
    printf("Price: %.2f\n", b->price);
}

int main(void)
{
    struct Book book;

    readBook(&book);
    displayBook(&book);

    return 0;
}