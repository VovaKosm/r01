#include "way_home.h"

void mx_free_dist(int **dist, int height) {
    for (int i = 0; i < height; i++) {
        free(dist[i]);
    }
    free(dist);
}
