#include "way_home.h"

int mx_valid_map(t_map *map) {
    if (!map || !map->grid || map->width <= 0 || map->height <= 0) {
        return 1;
    }
    for (int i = 0; i < map->height; i++) {
        for (int j = 0; j < map->width; j++) {
            char s = map->grid[i][j];
            if (s != '#' && s != '.') {
                return 1;
            } 
        }
    }
    return 0;
}
