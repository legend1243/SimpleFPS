#include "render.h"
#include "screen.h"

void draw_pixel(uint32_t x, uint32_t y, Color color){

}

// bresenham
void draw_line(uint32_t x0, uint32_t y0, uint32_t x1, uint32_t y1) {
    int dx = x1 - x0;
    int dy = y1 - y0;

    int sx = (dx > 0) ? 1 : ((dx < 0) ? -1 : 0);
    int sy = (dy > 0) ? 1 : ((dy < 0) ? -1 : 0);

    dx = abs(dx);
    dy = abs(dy);

    int is_y_major = (dy>dx);
    if(is_y_major){
        int temp = dy;
        dy = dx;
        dx = temp;
    }

    if(dx == 0 && dy == 0){
        
    }
}