# SafeCrypt - File Encrypter System
**A simple yet powerful file encrypter and decrypter written in C.**

---

## 📌 About the Project

SafeCrypt is a lightweight encryption tool built in the C programming language.  
It encrypts and decrypts **text files** using a custom algorithm, designed for quick integration and educational use.  
The goal of this project is to help beginners understand file handling, encryption logic, and project structuring in C.  

> **Encryption formula used:**
```c
encrypted = ((ch + 7) ^ 33) % 256;
```
> **Decryption formula used:**
```c
decrypted = ((ch ^ 33) - 7 + 256) % 256;
```
It has some bug as I am handling files using 'r' and 'w' method. Some characters got changed to non printable ascii characters and that's why encryption terminates in between and machine thinks it has reached end of file. 
> **Promise for future**  
I will surely fix it using binary file handling in later versions and I will make it in Python and C i.e. hybrid programming. I will use Flask also and in future I will also make a mobile app for it.
