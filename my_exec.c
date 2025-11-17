/*
** EPITECH PROJECT, 2025
** my_exec
** File description:
** my_exec
*/
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <crypt.h>
#define HASH "REPLACE_WITH_YOUR_HASH"

int my_strlen(char const *str)
{
    int size = 0;

    for (; str[size]; size++){
    }
    return size;
}

int my_strcomp(char *str1, char *str2)
{
    if (my_strlen(str1) != my_strlen(str2))
        return 1;
    for (int i = 0; str2[i] != '\0' && str2[i] != '\0'; i++) {
        if (str1[i] != str2[i])
            return 1;
    }
    return 0;
}

int check_password(const char *password_hash)
{
    char *input = NULL;
    char *buffer = NULL;
    size_t bufsize = 0;
    size_t characters;

    input = getpass("Enter your password: ");
    buffer = crypt(input, password_hash);
    printf("%s \n%s\n", buffer, HASH);
    if (my_strcomp(buffer, password_hash) == 0) {
        printf("Access granted\n");
        return 1;
    }
    printf("Access denied\n");
    return 0;
}

void my_exec(char *arg0, char *arg1)
{
    char *const file[] = {arg0, arg1, NULL};

    printf("Executing : %s\n", arg0);
    printf("Argument : %s\n", arg1);
    execvp(arg0, file);
}

int main(int argc, char *argv[])
{
    if (argc < 3)
        return 84;
    if (check_password(HASH) == 1)
        my_exec(argv[1], argv[2]);
    else
        return 84;
    return 0;
}
