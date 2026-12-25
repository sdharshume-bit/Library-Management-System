#include <stdio.h>

struct Book
{
    int id;
    char name[50];
    char author[50];
};

int main()
{
    struct Book b[100];
    int n = 0, choice, i, search, found;

    do
    {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Update Book\n");
        printf("5. Delete Book\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(n >= 100)
                {
                    printf("Library is full!\n");
                    break;
                }

                printf("Enter Book ID: ");
                scanf("%d", &b[n].id);

                found = 0;
                for(i = 0; i < n; i++)
                {
                    if(b[i].id == b[n].id)
                        found = 1;
                }

                if(found == 1)
                {
                    printf("Book ID already exists!\n");
                    break;
                }

                printf("Enter Book Name: ");
                scanf(" %49[^\n]", b[n].name);

                printf("Enter Author Name: ");
                scanf(" %49[^\n]", b[n].author);

                n++;
                printf("Book Added Successfully!\n");
                break;

            case 2:
                if(n == 0)
                {
                    printf("No Books Available!\n");
                    break;
                }

                for(i = 0; i < n; i++)
                {
                    printf("\nBook ID: %d", b[i].id);
                    printf("\nBook Name: %s", b[i].name);
                    printf("\nAuthor: %s\n", b[i].author);
                }
                break;

            case 3:
                printf("Enter Book ID to Search: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(b[i].id == search)
                    {
                        printf("\nBook Found!");
                        printf("\nBook Name: %s", b[i].name);
                        printf("\nAuthor: %s\n", b[i].author);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Book Not Found!\n");
                break;

            case 4:
                printf("Enter Book ID to Update: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(b[i].id == search)
                    {
                        printf("Enter New Book Name: ");
                        scanf(" %49[^\n]", b[i].name);

                        printf("Enter New Author Name: ");
                        scanf(" %49[^\n]", b[i].author);

                        printf("Book Updated Successfully!\n");
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("Book Not Found!\n");
                break;

            case 5:
                printf("Enter Book ID to Delete: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(b[i].id == search)
                    {
                        for(int j = i; j < n - 1; j++)
                        {
                            b[j] = b[j + 1];
                        }

                        n--;
                        found = 1;
                        printf("Book Deleted Successfully!\n");
                        break;
                    }
                }

                if(found == 0)
                    printf("Book Not Found!\n");
                break;

            case 6:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}
