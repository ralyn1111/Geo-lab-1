#include "lab 1.h"
#include <stdio.h>
#include <stdlib.h>

point read_point(void)
{
    point p;
    while (1) {
        printf("Enter x y: ");
        if (scanf("%d %d", &p.x, &p.y) != 2) {
            printf("Invalid input\n");
            p.x = -1;
            p.y = -1;
            return p;
        }
        if (p.x>=0 && p.x<width &&
            p.y>=0 && p.y<height) {
            return p;
        }
        printf("Invalid coordinates\n");
    }
}

int main(void)
{
    char (*grid)[width];
    point first;
    point second;
    point third;
    point seed;
    int choice;
    grid = malloc(height * sizeof(*grid));
    if (grid == NULL) {
        printf("Memory allocation error.\n");
        return 1;
    }
    clear_grid(grid);
    while (1) {
        printf("\n1. Line\n2. Triangle\n3. Fill\n0. Exit\n");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            free(grid);
            return 1;
        }
        if (choice == 0) {
            free(grid);
            return 0;
        }
        if (choice == 1) {
            first = read_point();
            second = read_point();
            clear_grid(grid);
            draw_line(grid, first, second);
            print_grid(grid);
        } else if (choice == 2) {
            first = read_point();
            second = read_point();
            third = read_point();
            draw_triangle(grid, first, second, third);
            print_grid(grid);
        } else if (choice == 3) {
            seed = read_point();
            if (fill_area(grid, seed)) {
                print_grid(grid);
            } else {
                printf("Invalid seed\n");
            }
        } else {
            printf("Invalid option\n");
        }
    }
}
