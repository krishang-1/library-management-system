#include <stdio.h>
#include "books.h"
#include "utils.h"

int main() {
    int choice;
    loadBooks();
    while (1) {
        clearScreen();
        printHeader("LIBRARY MANAGEMENT SYSTEM");
	printf("1. Add Book\n");
	printf("2. Display Books\n");
	printf("3. Search Book by ID\n");
	printf("4. Search Book by Title\n");
	printf("5. Search Book by Author\n");  // NEW
	printf("6. Issue Book\n");
	printf("7. Return Book\n");
	printf("8. Delete Book\n");
	printf("9. Save and Exit\n");
        printf("----------------------------------------\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBookById(); break;
            case 4: searchBookByTitle(); break;
            case 5: searchBookByAuthor(); break;
	    case 6: issueBook(); break;
	    case 7: returnBook(); break;
	    case 8: deleteBook(); break;
	    case 9: saveBooks(); return 0;
            default: printf("Invalid choice!\n");
        }
        printf("\nPress Enter to continue...");
        getchar(); getchar();
    }
}
