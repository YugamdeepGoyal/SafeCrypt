#include <stdio.h>
#include "file_ops.h"
#include <string.h>
void create_file()
{
    char name[50];
    char file_data[1000] = "";
    printf("Enter file name: (max 50 characters): ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    FILE *file_ptr = fopen(name, "a");
    if (file_ptr == NULL)
    {
        printf("ERROR IN OPENING THE FILE");
        return;
    }
    char c = 'N';
    fseek(file_ptr, 0, SEEK_END);
    long pos = ftell(file_ptr);
    rewind(file_ptr);
    if (pos != 0)
    {
        printf("Your file is not empty\n");
        printf("Do you want to add a new line in the starting to prevent your old text to be mixed (y/n): ");
        scanf("%c", &c);
        getchar();
    }
    fclose(file_ptr);
    if (c == 'y' || c == 'Y')
    {
        FILE *f = fopen(name, "a");
        fprintf(f, "\n");
        fclose(f);
    }
    printf("Now enter something in it: Type END in new line when you finished writing.\n");
    // fgets(file_data, sizeof(file_data), stdin);
    char to_save[1000] = "";
    char line[1000];
    while (7 == 7)
    {
        fgets(line, 1000, stdin);
        line[strcspn(line, "\n")] = '\0';
        if (strcmp(line, "END") == 0 || strcmp(line, "end") == 0)
        {
            printf("\nThanks\n");
            break;
        }
        strcat(file_data, line);
        strcat(file_data, "\n");
    }
    char opt = 'y';
    printf("Do you want to save file now (Y for yes and any other character for NO): ");
    scanf("%c", &opt);
    if (opt == 'Y' || opt == 'y')
    {
        printf("Processing.....");
        // file_data[strcspn(file_data, "\n")] = '\0';
        FILE *fp = fopen(name, "a");
        if (fp == NULL)
        {
            printf("Error in opening the file");
        }
        else
        {
            fprintf(fp, file_data);
            printf("\nFILE MADE SUCCESSFULLY\n");
            fclose(fp);
        }
    }else{
        printf("Okay you want to start from again. No problem");
        create_file();
        return;
    }
}

void delete_file()
{
    char name[50];
    printf("Enter the name of the file you want to delete(maximum 50 characters only): ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    // strcat(name,".txt");
    if (remove(name) == 0)
    {
        printf("Thee file removed successfully\n");
    }
    else
    {
        printf("Error in removing the file\n");
    }
}
void rename_file()
{
    char name[50], new_name[50];
    printf("Enter the file to be renamed: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    printf("Enter the new name of the file: ");
    fgets(new_name, sizeof(new_name), stdin);
    new_name[strcspn(new_name, "\n")] = '\0';
    if (rename(name, new_name) == 0)
    {
        printf("File renamed successfully\n");
    }
    else
    {
        printf("Error in renaming the file\n");
    }
}
void read_file()
{
    char name[50];
    char str[1000];
    printf("Enter the file to read: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    FILE *fp = fopen(name, "r");
    if (fp == NULL)
    {
        printf("ERROR IN OPENING THE FILE");
    }
    while (fgets(str, sizeof(1000), fp) != NULL)
    {
        printf("%s", str);
    }
    fclose(fp);
}