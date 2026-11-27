#include "lab 1.h"
#include <stdio.h>
#include <stdlib.h>

void clear_grid(char grid[height][width])
{
    int x;
    int y;
    for (y = 0; y<height; y++) {
        for (x = 0; x<width; x++) {
            grid[y][x] = empty;
        }
    }
}

void print_grid(char grid[height][width])
{
    int x;
    int y;
    for (y = height-1; y>=0; y--) {
        for (x = 0; x<width; x++) {
            printf("%c", grid[y][x]);
        }
        printf("\n");
    }
}

void draw_line(char grid[height][width], point start, point end)
{
    int dx;
    int dy;
    int step_x;
    int step_y;
    int decision;
    dx = abs(end.x-start.x);
    dy = abs(end.y-start.y);
    step_x = -1;
    step_y = -1;
    if (start.x<end.x) {
        step_x = 1;
    }
    if (start.y<end.y) {
        step_y = 1;
    }
    grid[start.y][start.x] = border;
    if (dx>=dy) {
        decision = 2*dy-dx;
        while (start.x != end.x) {
            if (decision<0) {
                decision = decision+2*dy;
            } else {
                start.y = start.y+step_y;
                decision = decision+2*dy-2*dx;
            }
            start.x = start.x+step_x;
            grid[start.y][start.x] = border;
        }
    } else {
        decision = 2*dx-dy;
        while (start.y != end.y) {
            if (decision<0) {
                decision = decision+2*dx;
            } else {
                start.x = start.x+step_x;
                decision = decision+2*dx-2*dy;
            }
            start.y = start.y+step_y;
            grid[start.y][start.x] = border;
        }
    }
}

void draw_triangle(char grid[height][width], point first, point second, point third)
{
    clear_grid(grid);
    draw_line(grid, first, second);
    draw_line(grid, second, third);
    draw_line(grid, third, first);
}

int fill_area(char grid[height][width], point seed)
{
    point next;
    if (seed.x<0 || seed.x>=width ||
        seed.y<0 || seed.y>=height) {
        return 0;
        }
    if (grid[seed.y][seed.x] != empty) {
        return 0;
    }
    grid[seed.y][seed.x] = fill;
    next = seed;
    next.x = seed.x+1;
    fill_area(grid, next);
    next = seed;
    next.x = seed.x-1;
    fill_area(grid, next);
    next = seed;
    next.y = seed.y+1;
    fill_area(grid, next);
    next = seed;
    next.y = seed.y-1;
    fill_area(grid, next);
    return 1;
}
