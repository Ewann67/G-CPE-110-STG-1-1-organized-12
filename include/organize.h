/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Shell Boostrap
** File description:
** bootstrap.h
*/

#ifndef ORGANIZE_H
    #define ORGANIZE_H

typedef enum type {
    WIRE,
    ACTUATOR,
    DEVICE,
    PROCESSORS,
    SENSORS
} type_t;
typedef struct organize_s {
    int actual_id;
    struct linked_list_s *begin;
} organize_t;
typedef struct linked_list_s {
    char *name;
    int id;
    type_t type;
    struct linked_list_s *next;
} linked_list_t;

typedef struct player_s {
    char *name;
    int lvl;
} player_t;

void print_add_message(int j, char *name);
void print_del_message(int j, char *name);
void type_print(linked_list_t *list);
int set_type(linked_list_t *list, char *str);
int type(linked_list_t *list, char *str);
int delete_in_list(linked_list_t *begin, int target);
void sort_by_name(organize_t *org);
void sort_by_id(organize_t *org);
void sort_by_type(organize_t *org);
void sort_by_name_rev(organize_t *org);
void sort_by_id_rev(organize_t *org);
void sort_by_type_rev(organize_t *org);
void my_rev_list(linked_list_t **begin);
char *return_type_str(type_t type);
int sort_verify(char *str);

#endif