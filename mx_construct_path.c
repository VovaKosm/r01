#include "way_home.h"

void mx_construct_path(t_map *map, int **dist, t_pos start, t_pos end, int max_dist) {
    char **path_map = malloc(sizeof(char *) * map->height);
    for (int i = 0; i < map->height; i++) {
        path_map[i] = malloc(map->width);
        for (int j = 0; j < map->width; j++) {
            path_map[i][j] = 0;
        }
    }
    t_pos cur = end;
    while (1) {
        path_map[cur.y][cur.x] = 1; 
        if (cur.x == start.x && cur.y == start.y) break;

        int d = dist[cur.y][cur.x];
    if (cur.x < map->width - 1 && dist[cur.y][cur.x + 1] == d - 1)
    cur.x++;
    else if (cur.x > 0 && dist[cur.y][cur.x - 1] == d - 1)
    cur.x--;
    else if (cur.y < map->height - 1 && dist[cur.y + 1][cur.x] == d - 1)
    cur.y++;
    else if (cur.y > 0 && dist[cur.y - 1][cur.x] == d - 1)
    cur.y--;
    else break;
    }

    int fd = open("path.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (fd < 0) return;
    for (int i = 0; i < map->height; i++) {
        for (int j = 0; j < map->width; j++) {
            if (dist[i][j] == max_dist) {
                if (path_map[i][j] == 1) write(fd, "X", 1);
                else write(fd, "D", 1);
            } 
            else if (path_map[i][j] == 1) {
                write(fd, "*", 1);
            } 
            else {
                write(fd, &map->grid[i][j], 1);
            }
        }
        write(fd, "\n", 1);
    }
    close(fd);
    for (int i = 0; i < map->height; i++) free(path_map[i]);
    free(path_map);
}
