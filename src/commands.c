/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** shell commands
*/

#include "../include/my.h"
#include "../include/organize.h"
#include <stdlib.h>

int add(void *data, char **args)
{
    organize_t *org = (organize_t *)data;
    linked_list_t *new_node = NULL;

    for (int i = 0; args[i] != NULL; i++){
        new_node = malloc(sizeof(linked_list_t));
        if (!new_node)
            return 84;
        if (type(new_node, args[i]))
            return 84;
        i++;
        type_print(new_node);
        print_add_message(org->actual_id, args[i]);
        new_node->name = my_strdup(args[i]);
        new_node->id = org->actual_id;
        new_node->next = org->begin;
        org->begin = new_node;
        org->actual_id++;
    }
    return 0;
}

int del(void *data, char **args)
{
    organize_t *org = (organize_t *)data;
    linked_list_t *begin = NULL;
    linked_list_t *tmp = NULL;

    for (int i = 0; args[i] != NULL; i++){
        begin = org->begin;
        tmp = org->begin;
        if (tmp->id == string_to_int(args[i])){
            type_print(tmp);
            print_del_message(tmp->id, tmp->name);
            org->begin = tmp->next;
            free(tmp);
            continue;
        }
        delete_in_list(begin, string_to_int(args[i]));
    }
    return 0;
}

int sort(void *data, char **args)
{
    return 0;
}

int disp(void *data, char **args)
{
    organize_t *org = (organize_t *)data;
    linked_list_t *begin = org->begin;

    while (begin){
        type_print(begin);
        my_putstr(" n°");
        my_put_nbr(begin->id);
        my_putstr(" - \"");
        my_putstr(begin->name);
        my_putstr("\"\n");
        if (begin->next == NULL)
            break;
        begin = begin->next;
    }
    return 0;
}
