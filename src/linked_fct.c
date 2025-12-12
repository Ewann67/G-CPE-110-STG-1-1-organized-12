/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** linked list utilities
*/

#include "../include/my.h"
#include "../include/organize.h"
#include <stdlib.h>

static linked_list_t *reverse_loop(linked_list_t *current, linked_list_t *prev,
    linked_list_t *next)
{
    for (int i = 0; current != NULL; i++){
        if (i == 0){
            current->next = prev;
            prev->next = NULL;
            prev = current;
            current = next;
            next = next->next;
            continue;
        }
        current->next = prev;
        prev = current;
        current = next;
        if (next)
            next = next->next;
    }
    return prev;
}

void my_rev_list(linked_list_t **begin)
{
    linked_list_t *current = *begin;
    linked_list_t *prev = NULL;
    linked_list_t *next;

    prev = current;
    current = current->next;
    next = current->next;
    *begin = reverse_loop(current, prev, next);
}

int delete_in_list(linked_list_t *begin, int target)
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
            return 0;
        }
    }
    return 84;
}
