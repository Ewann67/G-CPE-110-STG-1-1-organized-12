/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** shell commands
*/

#include "../include/my.h"
#include "../include/organize.h"
#include <stdlib.h>
#include <stdio.h>

static void add_node_to_list(organize_t *org,
    linked_list_t *new_node, char *name)
{
    new_node->name = my_strdup(name);
    new_node->id = org->actual_id;
    new_node->next = org->begin;
    org->begin = new_node;
    org->actual_id++;
}

int add(void *data, char **args)
{
    organize_t *org = (organize_t *)data;
    linked_list_t *new_node = NULL;

    if (tab_len(args) == 0)
        return 84;
    for (int i = 0; args[i] != NULL; i++){
        new_node = malloc(sizeof(linked_list_t));
        if (!new_node)
            return 84;
        if (type(new_node, args[i]))
            return 84;
        i++;
        if (!args[i])
            return 84;
        type_print(new_node);
        print_add_message(org->actual_id, args[i]);
        add_node_to_list(org, new_node, args[i]);
    }
    return 0;
}

static int delete_nodes(organize_t *org, char **args)
{
    linked_list_t *begin = NULL;
    linked_list_t *tmp = NULL;

    for (int i = 0; args[i] != NULL; i++){
        begin = org->begin;
        tmp = org->begin;
        if (string_to_int(args[i]) > org->actual_id - 1)
            return 84;
        if (tmp->id == string_to_int(args[i])){
            type_print(tmp);
            print_del_message(tmp->id, tmp->name);
            org->begin = tmp->next;
            free(tmp);
            continue;
        }
        delete_in_list(begin, string_to_int(args[i]));
    }
    org->actual_id--;
    return 0;
}

int del(void *data, char **args)
{
    organize_t *org = (organize_t *)data;

    if (tab_len(args) == 0)
        return 84;
    return delete_nodes(org, args);
}

static int select_sort(organize_t *org, char *type)
{
    if (my_strcmp(type, "NAME")){
        sort_by_name(org);
        return 0;
    }
    if (my_strcmp(type, "ID")){
        sort_by_id(org);
        return 0;
    }
    if (my_strcmp(type, "TYPE")){
        sort_by_type(org);
        return 0;
    }
    return 84;
}

int sort(void *data, char **args)
{
    organize_t *org = (organize_t *)data;
    int state;

    if (tab_len(args) == 0)
        return 84;
    state = select_sort(org, args[0]);
    if (state == 84)
        return 84;
    if (tab_len(args) == 2)
        if (my_strcmp(args[1], "-r")){
            my_rev_list(&org->begin);
            return 0;
        }
    return 0;
}

int disp(void *data, char **args)
{
    organize_t *org = (organize_t *)data;
    linked_list_t *begin = org->begin;

    if (tab_len(args) != 0)
        return 84;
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
