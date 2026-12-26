#include <stdio.h>
#include <string.h>

#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define CYAN    "\033[1;36m"

struct Book {
    int id;
    char title[100];
    char author[100];
    int quantity;
};

struct Book books[100];
int count = 0;

void addBook() {
    printf(CYAN "\n========================================\n" RESET);
    printf(CYAN "              ADD NEW BOOK              \n" RESET);
    printf(CYAN "========================================\n\n" RESET);

    printf("  Enter Book ID   : ");
    scanf("%d", &books[count].id);

    printf("  Enter Title     : ");
    scanf(" %[^\n]", books[count].title);

    printf("  Enter Author    : ");
    scanf(" %[^\n]", books[count].author);

    printf("  Enter Quantity  : ");
    scanf("%d", &books[count].quantity);

    count++;
    printf(GREEN "\n  [SUCCESS] Book added successfully!\n\n" RESET);
}

void updateQuantity() {
    int id, i, found = 0;

    printf(CYAN "\n========================================\n" RESET);
    printf(CYAN "          UPDATE BOOK QUANTITY          \n" RESET);
    printf(CYAN "========================================\n\n" RESET);

    printf("  Enter Book ID to update : ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            printf(YELLOW "\n  Current Quantity        : %d\n" RESET, books[i].quantity);
            printf("  Enter New Quantity      : ");
            scanf("%d", &books[i].quantity);
            printf(GREEN "\n  [SUCCESS] Quantity updated successfully!\n\n" RESET);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf(RED "\n  [ERROR] Book not found!\n\n" RESET);
    }
}

void searchBook() {
    int id, i, found = 0;

    printf(CYAN "\n========================================\n" RESET);
    printf(CYAN "              SEARCH BOOK               \n" RESET);
    printf(CYAN "========================================\n\n" RESET);

    printf("  Enter Book ID to search : ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            printf(GREEN "\n  [BOOK FOUND]\n" RESET);
            printf("  ------------------------------------\n");
            printf("  Book ID   : %d\n", books[i].id);
            printf("  Title     : %s\n", books[i].title);
            printf("  Author    : %s\n", books[i].author);
            printf("  Quantity  : %d\n", books[i].quantity);
            printf("  ------------------------------------\n\n");
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf(RED "\n  [ERROR] Book not found!\n\n" RESET);
    }
}

void deleteBook() {
    int id, i, j, found = 0;

    printf(CYAN "\n========================================\n" RESET);
    printf(CYAN "              DELETE BOOK               \n" RESET);
    printf(CYAN "========================================\n\n" RESET);

    printf("  Enter Book ID to delete : ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            for (j = i; j < count - 1; j++) {
                books[j] = books[j + 1];
            }
            count--;
            printf(GREEN "\n  [SUCCESS] Book deleted successfully!\n\n" RESET);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf(RED "\n  [ERROR] Book not found!\n\n" RESET);
    }
}

void displayBooks() {
    int i;

    printf(CYAN "\n========================================================================\n" RESET);
    printf(CYAN "                           ALL LIBRARY BOOKS                            \n" RESET);
    printf(CYAN "========================================================================\n" RESET);

    if (count == 0) {
        printf(YELLOW "\n  [INFO] No books available in the library!\n\n" RESET);
        return;
    }

    printf(YELLOW "\n  %-10s %-25s %-22s %-10s\n" RESET, "Book ID", "Title", "Author", "Quantity");
    printf("  --------------------------------------------------------------------\n");

    for (i = 0; i < count; i++) {
        printf("  %-10d %-25s %-22s %-10d\n",
               books[i].id, books[i].title, books[i].author, books[i].quantity);
    }
    printf("  --------------------------------------------------------------------\n\n");
}

int main() {
    int choice;

    do {
        printf(BLUE "\n========================================\n" RESET);
        printf(BLUE "      UNIVERSITY LIBRARY INVENTORY      \n" RESET);
        printf(BLUE "========================================\n\n" RESET);

        printf("  1. Add New Book\n");
        printf("  2. Update Book Quantity\n");
        printf("  3. Search Book by ID\n");
        printf("  4. Delete Book Record\n");
        printf("  5. Display All Books\n");
        printf("  6. Exit\n\n");

        printf(YELLOW "  Enter your choice  : " RESET);
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                updateQuantity();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                deleteBook();
                break;
            case 5:
                displayBooks();
                break;
            case 6:
                printf(GREEN "\n  Thank you! Exiting program...\n\n" RESET);
                break;
            default:
                printf(RED "\n  [ERROR] Invalid choice! Please enter 1 to 6.\n\n" RESET);
        }
    } while (choice != 6);

    return 0;
}
