#include "way_home.h"

int **mx_create_dist(t_map *map) {
    int **dist = malloc(sizeof(int *) * map->height);
    for (int i = 0; i < map->height; i++) {
        dist[i] = malloc(sizeof(int) * map->width);
        for (int j = 0; j < map->width; j++) {
            dist[i][j] = -1;
        }
    }
    return dist;
}
