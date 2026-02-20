#include "way_home.h"

void mx_free_map(t_map *map) {
    if (!map) {
        return;
    }
    if (map->grid) {
        for (int i = 0; i < map->height; i++) {
            if (map->grid[i]) {
                free(map->grid[i]);
            }
        }
        free(map->grid);
    }
    free(map);
}
