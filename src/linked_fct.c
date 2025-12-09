/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** linked list utilities
*/

#include "../include/my.h"
#include "../include/organize.h"
#include <stdlib.h>

void delete_in_list(linked_list_t *begin, int target)
{
    linked_list_t *tmp = begin;

    while (begin->next){
        tmp = begin;
        begin = begin->next;
        if (!begin)
            break;
        if (begin->id == target){
            type_print(begin);
            print_del_message(begin->id, begin->name);
            tmp->next = begin->next;
            free(begin);
        }
    }
}
