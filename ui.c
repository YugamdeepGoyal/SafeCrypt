#include "ui.h"
#include <stdio.h>
#include <string.h>
#include "file_ops.h"
#include "crypto.h"
// stdlib.h is important to print unicode characters or emojis
#include <stdlib.h>

int display_info()
{
    int choice = 0;
    printf("\n------------------------------------------------------------------------------");
    printf("\n\t\tHare Krishna\n");
    printf("\n----WELCOME TO THE FILE MANAGEMENT SYSTEM MADE FOR TEXT FILES ONLY----ℹ️\nPress 1 to encrypt 🔐 a file\nPress 2 to decrypt 🔓 the file\nPress 3 for making new file or editing the current one 📝\nPress 4 to delete 🗑️ a text file\nPress 5 to rename ✏️ a text file\nPress 6 to read📖 a file\nPress 0 to exit ❌\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    getchar();
    return choice;
}

void choice_make()
{
    // setting utf-8 encoding system to print emojis
    system("chcp 65001");
    int choice;
    do
    {
        choice = display_info();
        if (choice == 0)
        {
            printf("Thanks for using this program. Have a great day.");
            break;
        }
        else if (choice == 1)
        {
            encrypt_file();
        }
        else if (choice == 2)
        {
            decrypt_file();
        }
        else if (choice == 3)
        {
            create_file();
        }
        else if (choice == 4)
        {
            delete_file();
        }
        else if (choice == 5)
        {
            rename_file();
        }
        else if (choice == 6)
        {
            read_file();
        }
        else
        {
            printf("WRONG CHOICE ERROR OCCURRED\n");
        }
    } while (3 == 3);
}
