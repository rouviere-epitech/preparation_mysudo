/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <crypt.h>
#include "my.h"

int check_password(const char *password_hash)
{
    char *input = NULL;
    char *user_try = NULL;

    input = getpass("Enter your password: ");
    user_try = crypt(input, password_hash);
    if (strcmp(user_try, password_hash) == 0) {
        printf("Access granted\n");
        free(input);
        return 1;
    }
    free(input);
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
