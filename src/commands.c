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

static int check_id_exists(linked_list_t *begin, int target)
{
    while (begin){
        if (begin->id == target)
            return 1;
        begin = begin->next;
    }
    return 0;
}

static int validate_delete_id(organize_t *org, char *arg)
{
    int id = string_to_int(arg);

    if (id > org->actual_id - 1 || id < 0)
        return 84;
    if (!check_id_exists(org->begin, id))
        return 84;
    return 0;
}

static int delete_head_node(organize_t *org, int target_id)
{
    linked_list_t *tmp = org->begin;

    if (tmp->id == target_id){
        type_print(tmp);
        print_del_message(tmp->id, tmp->name);
        org->begin = tmp->next;
        free(tmp);
        return 1;
    }
    return 0;
}

static int delete_nodes(organize_t *org, char **args)
{
    int target_id = 0;

    for (int i = 0; args[i] != NULL; i++){
        if (validate_delete_id(org, args[i]))
            return 84;
        target_id = string_to_int(args[i]);
        if (delete_head_node(org, target_id))
            continue;
        if (delete_in_list(org->begin, target_id))
            return 84;
    }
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
    return 1;
}

int sort(void *data, char **args)
{
    organize_t *org = (organize_t *)data;
    int len = 0;
    int state = 0;

    if (tab_len(args) == 0)
        return 84;
    state = select_sort(org, args[0]);
    if (state)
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
