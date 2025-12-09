/*
** EPITECH PROJECT, 2025
** ntl
** File description:
** type management
*/

#include "../include/my.h"
#include "../include/organize.h"

void type_print(linked_list_t *list)
{
    if (list->type == PROCESSORS)
        my_putstr("PROCESSORS");
    if (list->type == SENSORS)
        my_putstr("SENSORS");
    if (list->type == WIRE)
        my_putstr("WIRE");
    if (list->type == ACTUATOR)
        my_putstr("ACTUATOR");
    if (list->type == DEVICE)
        my_putstr("DEVICE");
}

int set_type(linked_list_t *list, char *str)
{
    if (my_strcmp(str, "WIRE")){
        list->type = WIRE;
        return 0;
    }
    if (my_strcmp(str, "ACTUATOR")){
        list->type = ACTUATOR;
        return 0;
    }
    if (my_strcmp(str, "DEVICE")){
        list->type = DEVICE;
        return 0;
    }
    return 1;
}

int type(linked_list_t *list, char *str)
{
    if (my_strcmp(str, "PROCESSORS")){
        list->type = PROCESSORS;
        return 0;
    }
    if (my_strcmp(str, "SENSORS")){
        list->type = SENSORS;
        return 0;
    }
    return set_type(list, str);
}
