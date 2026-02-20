#include "way_home.h"

int mx_find_max_dist(t_map *map, t_pos start, int **dist) {
    t_pos *queue = malloc(sizeof(t_pos) * map->width * map->height);
    int head = 0;
    int tail = 0;
    int max_dist = 0;
    for (int i = 0; i < map->height; i++)
        for (int j = 0; j < map->width; j++)
            dist[i][j] = -1;
    queue[tail++] = start;
    dist[start.y][start.x] = 0;
    int dx[4] = {0, -1, 1, 0};
    int dy[4] = {-1, 0, 0, 1};
    while (head < tail) {
        t_pos current = queue[head++];
        for (int i = 0; i < 4; i++) {
            int nx = current.x + dx[i];
            int ny = current.y + dy[i];
            if (nx >= 0 && nx < map->width 
            	&& ny >= 0 && ny < map->height 
            	&& map->grid[ny][nx] == '.' 
            	&& dist[ny][nx] == -1) {
                dist[ny][nx] = dist[current.y][current.x] + 1;
                if (dist[ny][nx] > max_dist) {
                	max_dist = dist[ny][nx];
                }
                queue[tail++] = (t_pos){nx, ny};
            }
        }
    }

    free(queue);
    return max_dist;
}

