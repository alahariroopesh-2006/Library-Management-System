#include <stdio.h>
#include <string.h>

// ---------------------------------
// Structure to store book details
// ---------------------------------
struct Book {
    int id;
    char title[50];
    char author[50];
};

// ---------------------------------
// Main Function
// ---------------------------------
int main() {

    // Array to store multiple books
    struct Book books[100];

    // Variable declarations
    int choice;
    int count = 0;    // Number of books added
    int i, searchId;
    int found = 0;

    // Welcome message
    printf("=============================================\n");
    printf("      LIBRARY MANAGEMENT SYSTEM PROJECT\n");
    printf("=============================================\n");

    // Main menu loop
    do {
        printf("\n------------- MAIN MENU ----------------\n");
        printf("1. Add Book\n");
        printf("2. View All Books\n");
        printf("3. Search Book by ID\n");
        printf("4. Exit\n");
        printf("----------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                // Add a new book
                printf("\nEnter Book ID: ");
                scanf("%d", &books[count].id);

                printf("Enter Book Title (one word): ");
                scanf("%s", books[count].title);

                printf("Enter Author Name (one word): ");
                scanf("%s", books[count].author);

                count++;

                printf("\n? Book added successfully!\n");
                break;

            case 2:
                // View all books
                if(count == 0) {
                    printf("\n? No books available in library.\n");
                } else {
                    printf("\n-------- LIST OF BOOKS --------\n");
                    for(i = 0; i < count; i++) {
                        printf("\nBook %d\n", i+1);
                        printf("ID     : %d\n", books[i].id);
                        printf("Title  : %s\n", books[i].title);
                        printf("Author : %s\n", books[i].author);
                    }
                }
                break;

            case 3:
                // Search book by ID
                printf("\nEnter Book ID to search: ");
                scanf("%d", &searchId);

                found = 0;

                for(i = 0; i < count; i++) {
                    if(books[i].id == searchId) {
                        printf("\n? Book Found!\n");
                        printf("ID     : %d\n", books[i].id);
                        printf("Title  : %s\n", books[i].title);
                        printf("Author : %s\n", books[i].author);
                        found = 1;
                        break;
                    }
                }

                if(found == 0) {
                    printf("\n? Book not found!\n");
                }
                break;

            case 4:
                printf("\n? Exiting program. Thank you!\n");
                break;

            default:
                printf("\n? Invalid choice. Please try again.\n");
        }

    } while(choice != 4);

    return 0;
}

