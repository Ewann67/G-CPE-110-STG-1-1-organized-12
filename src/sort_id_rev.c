/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** sort by id reverse
*/

#include "../include/my.h"
#include "../include/organize.h"
#include <stdlib.h>

static void swap_nodes(linked_list_t *swp,
    linked_list_t *prev, linked_list_t *cur)
{
    linked_list_t *tmp;

    tmp = cur->next;
    cur->next = prev;
    prev->next = tmp;
    swp->next = cur;
}

static void swap_first_nodes(linked_list_t **head,
    linked_list_t *prev, linked_list_t *cur)
{
    linked_list_t *tmp;

    tmp = cur->next;
    prev->next = tmp;
    cur->next = prev;
    *head = cur;
}

static void sort_loop_id(linked_list_t *cur,
    linked_list_t *prev, organize_t *org, int *swap)
{
    linked_list_t *swp;

    *swap = 0;
    for (int i = 0; cur->next; i++){
        swp = prev;
        prev = cur;
        cur = cur->next;
        if (prev->id < cur->id && i == 0){
            swap_first_nodes(&org->begin, prev, cur);
            *swap = 2;
            continue;
        }
        if (prev->id < cur->id && i != 0){
            swap_nodes(swp, prev, cur);
            *swap = 1;
        }
    }
}

void sort_by_id_rev(organize_t *org)
{
    linked_list_t *cur = org->begin;
    linked_list_t *prev = NULL;
    int swap = 0;

    sort_loop_id(cur, prev, org, &swap);
    if (swap && swap != 2)
        return sort_by_id_rev(org);
    return;
}
