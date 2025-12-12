/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** sort by name reverse
*/

#include "../include/my.h"
#include "../include/organize.h"
#include <stdlib.h>

static int max_lencmpt(char *s1, char *s2)
{
    if (my_strlen(s1) > my_strlen(s2))
        return my_strlen(s1);
    else
        return my_strlen(s2);
}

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

static void sort_loop(linked_list_t *cur,
    linked_list_t *prev, organize_t *org, int *swap)
{
    linked_list_t *swp;
    int len = 0;

    *swap = 0;
    for (int i = 0; cur->next; i++){
        swp = prev;
        prev = cur;
        cur = cur->next;
        len = max_lencmpt(prev->name, cur->name);
        if (my_strncmp2(prev->name, cur->name, len) < 0 && i == 0){
            swap_first_nodes(&org->begin, prev, cur);
            *swap = 2;
            continue;
        }
        if (my_strncmp2(prev->name, cur->name, len) < 0 && i != 0){
            swap_nodes(swp, prev, cur);
            *swap = 1;
        }
    }
}

void sort_by_name_rev(organize_t *org)
{
    linked_list_t *cur = org->begin;
    linked_list_t *prev = NULL;
    int swap = 0;

    sort_loop(cur, prev, org, &swap);
    if (swap && swap != 2)
        return sort_by_name_rev(org);
    return;
}
