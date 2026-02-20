#include "way_home.h"

t_map *mx_read_map(const char *filename) {
    int fd = open(filename, O_RDONLY);
    if (fd < 0) {
        return NULL;
    }
    int width = 0;
    int height = 0;
    int temp = 0;
    char s;
    while (read(fd, &s, 1)) {
        if (s == '#' || s == '.') {
            temp++;
        }
        if (s == '\n') {
            if (temp > 0) {
                width = temp;
                height++;
            }
            temp = 0;
        }
    }
    close(fd);
    t_map *map = (t_map *)malloc(sizeof(t_map));
    map->width = width;
    map->height = height;
    map->grid = malloc(sizeof(char *) * height);
    fd = open(filename, O_RDONLY);
    for (int i = 0; i < height; i++) {
        map->grid[i] = malloc(width);
        int j = 0;
        while (j < width) {
            read(fd, &s, 1);
            if (s == '#' || s == '.') {
                map->grid[i][j] = s;
                j++;
            }
        }
        while (read(fd, &s, 1) && s != '\n');
    }
    close(fd);
    return map;
}
