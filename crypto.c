#include "crypto.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
void encrypt_file()
{
    char name[50];
    char data[1000];
    printf("Please enter the name of the file (maximum 50 characters only please): ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    FILE *fp = fopen(name, "r");
    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    rewind(fp);
    int ch;
    int encrypted = 0;
    int k1 = 7, k2 = 33;
    char c;
    char newfilename[] = "encrypted";
    strcat(newfilename, name);
    if (fp == NULL)
    {
        printf("ERROR IN OPENING THE FILE\n");
        return;
    }
    else
    {
        printf("Encrypting....🔄\n");
        FILE *f = fopen(newfilename, "w");
        if (f == NULL)
        {
            printf("ERROR IN OPENING THE FILE\n");
        }
        char *buffer = (char *)(malloc(size * sizeof(char)));
        if (buffer == NULL)
        {
            free(buffer);
            buffer = NULL;
            return;
        }
        size_t bytes_read = fread(buffer, sizeof(char), size, fp);
        for (int i = 0; i < bytes_read; i++)
        {
            encrypted = ((buffer[i] + k1) ^ k2) % 256;
            printf("Char: %c | Encrypted: %d\n", buffer[i], encrypted);
            fputc(encrypted, f);
            // Encryption logic: make sure result stays printable
            // encrypted = ((buffer[i] + k1) ^ k2);
            // if (encrypted < 32) encrypted += 32;
            // if (encrypted > 126) encrypted = 126 - (encrypted % 32);
            // fputc(encrypted, f);
        }
        fclose(f);
        printf("Successfully encrypted\n");
    }
    fclose(fp);
}
void decrypt_file()
{
    char filename[50];
    printf("Enter the name of the file (maximum 50 characters only):");
    fgets(filename, sizeof(filename), stdin);
    filename[strcspn(filename, "\n")] = '\0';
    char newname[50];
    printf("Enter the new name of the file (maximum 50 characters only):");
    fgets(newname, sizeof(newname), stdin);
    newname[strcspn(newname, "\n")] = '\0';
    printf("Decrypting.......🔄\n");
    FILE *fp = fopen(filename, "r");
    FILE *f = fopen(newname, "w");
    if (fp == NULL)
    {
        printf("There is an errror in opening the file\n");
        return;
    }
    char c;
    int decrypted;
    int k1 = 7, k2 = 33;
    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    rewind(fp);
    char *buffer = (char *)(malloc(size * sizeof(char)));
    if (buffer == NULL)
    {
        printf("THERE IS SOME PROBLEM IN MEMORY ALLOCATION.\n");

        fclose(fp);
        fclose(f);
        return;
    }
    size_t bytes_read = fread(buffer, sizeof(char), size, fp);
    // fread(buffer,sizeof(char),size,fp);
    for (int i = 0; i < bytes_read; i++)
    {
        decrypted = ((buffer[i] ^ k2) - k1 + 256) % 256;
        fputc(decrypted, f);
        printf("%c", decrypted);
    }
    // while ((c = fgetc(fp)) != EOF)
    // {
    //     decrypted = ((c ^ k2) - k1 + 256) % 256;
    //     printf("%c", decrypted);
    //     fputc(decrypted, f);
    // }
    fclose(f);
    fclose(fp);
}