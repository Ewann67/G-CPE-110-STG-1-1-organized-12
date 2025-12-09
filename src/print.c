/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** print utilities
*/

#include "../include/my.h"
#include "../include/organize.h"

void print_add_message(int j, char *name)
{
    my_putstr(" n°");
    my_put_nbr(j);
    my_putstr(" - \"");
    my_putstr(name);
    my_putstr("\" added.\n");
}

void print_del_message(int j, char *name)
{
    my_putstr(" n°");
    my_put_nbr(j);
    my_putstr(" - \"");
    my_putstr(name);
    my_putstr("\" deleted.\n");
}
