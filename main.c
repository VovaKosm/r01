#include "way_home.h"
#include "minilibmx.h"

int main(int argc, char *argv[]) {
    if (argc != 6) {
        mx_printerr("usage: ./way_home [file_name] [x1] [y1] [x2] [y2]\n");
        return 1;
    }
    t_map *map = mx_read_map(argv[1]);
    if (!map) {
        mx_printerr("map does not exist\n");
        return 1;
    }
    if (mx_valid_map(map) != 0) {
        mx_printerr("map error\n");
        return 1;
    }
    t_pos start = { mx_atoi(argv[2]), mx_atoi(argv[3]) };
    t_pos end = { mx_atoi(argv[4]), mx_atoi(argv[5]) };
    if (start.x < 0 || start.y < 0 || end.x < 0 || end.y < 0
        || start.x >= map->width || start.y >= map->height
        || end.x >= map->width || end.y >= map->height) {
        mx_printerr("points are out of map range\n");
        return 1;
    }
    if (map->grid[start.y][start.x] == '#') {
        mx_printerr("entry point cannot be an obstacle\n");
        return 1;
    }
    if (map->grid[end.y][end.x] == '#') {
        mx_printerr("exit point cannot be an obstacle\n");
        return 1;
    }
    int **dist = mx_create_dist(map);
    int max_dist = mx_find_max_dist(map, start, dist);
    if (dist[end.y][end.x] == -1) {
        mx_printerr("route not found\n");
        return 1;
    }
    mx_printstr("dist=");
    mx_printint(max_dist);
    mx_printchar('\n');
    mx_printstr("exit=");
    mx_printint(dist[end.y][end.x]);
    mx_printchar('\n');
    mx_construct_path(map, dist, start, end, max_dist);
    mx_free_dist(dist, map->height);
    mx_free_map(map);
    return 0;
} 
