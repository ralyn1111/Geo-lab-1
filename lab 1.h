#ifndef LAB_1_H
#define LAB_1_H

#define width 40
#define height 20

#define empty '.'
#define border '#'
#define fill '*'

typedef struct {
    int x;
    int y;
} point;

void clear_grid(char grid[height][width]);
void print_grid(char grid[height][width]);
void draw_line(char grid[height][width], point start, point end);
void draw_triangle(char grid[height][width], point first, point second, point third);
int fill_area(char grid[height][width], point seed);

#endif
