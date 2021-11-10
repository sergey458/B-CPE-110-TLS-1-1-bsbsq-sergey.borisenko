/*
** EPITECH PROJECT, 2021
** OPENER
** File description:
** OPENER
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "include/my.h"

int fs_open_file(char const *filepath)
{
    int desc;

    desc = open(filepath, O_RDONLY);
    if (desc >= 0) {
        my_putstr("SUCCESS");
    }
    else {
        my_putstr("FAILURE");
    }
    return desc;
}

int main(void)
{
    fs_open_file("bsq/map1.txt");
    return 0;
}
