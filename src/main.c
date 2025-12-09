/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** ntrm
*/

#include "../include/my.h"
#include "../include/shell.h"
#include "../include/organize.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    organize_t *list = malloc(sizeof(organize_t));

    list->actual_id = 0;
    list->begin = NULL;
    return workshop_shell(list);
}
