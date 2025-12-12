/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** sort by type reverse
*/

#include "../include/my.h"
#include "../include/organize.h"
#include <stdlib.h>
#include <stdio.h>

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

static void swap_type_nodes(linked_list_t *swp, linked_list_t *prev,
    linked_list_t *cur, int *swap)
{
    int len = max_lencmpt(return_type_str(prev->type),
        return_type_str(cur->type));

    if (my_strncmp2(return_type_str(prev->type),
            return_type_str(cur->type), len) < 0){
        swap_nodes(swp, prev, cur);
        *swap = 1;
    }
}

static void swap_type_first_nodes(linked_list_t **head, linked_list_t *prev,
    linked_list_t *cur)
{
    int len = max_lencmpt(return_type_str(prev->type),
        return_type_str(cur->type));

    if (my_strncmp2(return_type_str(prev->type),
            return_type_str(cur->type), len) < 0){
        swap_first_nodes(head, prev, cur);
    }
}

static void sort_loop_type(linked_list_t *cur,
    linked_list_t *prev, organize_t *org, int *swap)
{
    linked_list_t *swp;

    *swap = 0;
    for (int i = 0; cur->next; i++){
        swp = prev;
        prev = cur;
        cur = cur->next;
        if (i == 0){
            swap_type_first_nodes(&org->begin, prev, cur);
            *swap = 2;
            continue;
        }
        swap_type_nodes(swp, prev, cur, swap);
    }
}

void sort_by_type_rev(organize_t *org)
{
    linked_list_t *cur = org->begin;
    linked_list_t *prev = NULL;
    int swap = 0;

    sort_loop_type(cur, prev, org, &swap);
    if (swap && swap != 2)
        return sort_by_type_rev(org);
    return;
}
