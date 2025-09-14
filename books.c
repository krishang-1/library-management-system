#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "books.h"
#include "utils.h"

Book library[MAX];
int count = 0;

void addBook() {
    clearScreen();
    printHeader("ADD NEW BOOK");
    if (count >= MAX) {
        printf("Library full!\n");
        return;
    }

    printf("Enter Book ID: ");
    scanf("%d", &library[count].id);
    getchar();

    printf("Enter Title: ");
    fgets(library[count].title, sizeof(library[count].title), stdin);
    library[count].title[strcspn(library[count].title, "\n")] = '\0'; // remove newline

    printf("Enter Author: ");
    fgets(library[count].author, sizeof(library[count].author), stdin);
    library[count].author[strcspn(library[count].author, "\n")] = '\0';

    library[count].issued = 0;
    count++;
    saveBooks();
    printf("\nBook added successfully!\n");
}

void displayBooks() {
    clearScreen();
    printHeader("ALL BOOKS");
    if (count == 0) {
        printf("No books available.\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        printf("%d. %s by %s [%s]\n", library[i].id,
               library[i].title,
               library[i].author,
               library[i].issued ? "Issued" : "Available");
    }
}

void searchBookById() {
    clearScreen();
    printHeader("SEARCH BY ID");
    int id;
    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            printf("Found: %s by %s [%s]\n", library[i].title,
                   library[i].author,
                   library[i].issued ? "Issued" : "Available");
            return;
        }
    }
    printf("Book not found.\n");
}

void searchBookByTitle() {
    clearScreen();
    printHeader("SEARCH BY TITLE");
    char title[50];
    getchar(); // clear buffer
    printf("Enter Title: ");
    fgets(title, sizeof(title), stdin);
    title[strcspn(title, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(library[i].title, title) == 0) {
            printf("Found: %s by %s [%s]\n", library[i].title,
                   library[i].author,
                   library[i].issued ? "Issued" : "Available");
            return;
        }
    }
    printf("Book not found.\n");
}

void issueBook() {
    clearScreen();
    printHeader("ISSUE BOOK");
    int id;
    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            if (library[i].issued) {
                printf("Book already issued!\n");
            } else {
                library[i].issued = 1;
                saveBooks();
                printf("Book issued successfully.\n");
            }
            return;
        }
    }
    printf("Book not found.\n");
}

void returnBook() {
    clearScreen();
    printHeader("RETURN BOOK");
    int id;
    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            if (!library[i].issued) {
                printf("Book was not issued.\n");
            } else {
                library[i].issued = 0;
                saveBooks();
                printf("Book returned successfully.\n");
            }
            return;
        }
    }
    printf("Book not found.\n");
}

void saveBooks() {
    FILE *fp = fopen("data.txt", "w");
    if (!fp) return;

    for (int i = 0; i < count; i++) {
        fprintf(fp, "%d\n", library[i].id);
        fprintf(fp, "%s\n", library[i].title);
        fprintf(fp, "%s\n", library[i].author);
        fprintf(fp, "%d\n", library[i].issued);
    }

    fclose(fp);
}

void loadBooks() {
    FILE *fp = fopen("data.txt", "r");
    if (!fp) return;

    while (fscanf(fp, "%d\n", &library[count].id) != EOF) {
        fgets(library[count].title, sizeof(library[count].title), fp);
        library[count].title[strcspn(library[count].title, "\n")] = '\0';

        fgets(library[count].author, sizeof(library[count].author), fp);
        library[count].author[strcspn(library[count].author, "\n")] = '\0';

        fscanf(fp, "%d\n", &library[count].issued);
        count++;
    }

    fclose(fp);
}

void searchBookByAuthor() {
    clearScreen();
    printHeader("SEARCH BY AUTHOR");
    char author[50];
    getchar(); // clear buffer
    printf("Enter Author: ");
    fgets(author, sizeof(author), stdin);
    author[strcspn(author, "\n")] = '\0';

    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(library[i].author, author) == 0) {
            printf("Found: %s by %s [%s]\n", library[i].title,
                   library[i].author,
                   library[i].issued ? "Issued" : "Available");
            found = 1;
        }
    }
    if (!found) {
        printf("No books found by that author.\n");
    }
}

void deleteBook() {
    clearScreen();
    printHeader("DELETE BOOK");
    int id;
    printf("Enter Book ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            // Shift the array left
            for (int j = i; j < count - 1; j++) {
                library[j] = library[j + 1];
            }
            count--;
            saveBooks();
            printf("Book deleted successfully.\n");
            return;
        }
    }
    printf("Book not found.\n");
}

