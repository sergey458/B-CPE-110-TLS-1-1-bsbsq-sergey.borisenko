/*
** EPITECH PROJECT, 2021
** task01
** File description:
** my_strdup
*/

#include <stdlib.h>

int my_strlen(char *str);

char *my_strdup(char *orig)
{
    char *cop;
    int lon;

    lon = my_strlen(orig);
    cop = malloc(sizeof(char) * (lon + 1));
    for (int i = 0; i < lon; i++) {
        cop[i] = orig[i];
    }
    return cop;
}
