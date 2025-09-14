#ifndef BOOKS_H
#define BOOKS_H

#define MAX 100

typedef struct {
    int id;
    char title[50];
    char author[50];
    int issued;
} Book;

void addBook();
void displayBooks();
void searchBookById();
void searchBookByTitle();
void searchBookByAuthor();
void issueBook();
void returnBook();
void deleteBook();
void saveBooks();
void loadBooks();
void searchBookByAuthor();

#endif
