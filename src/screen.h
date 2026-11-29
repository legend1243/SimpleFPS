#include <stdint.h>


#ifndef SCREEN_H
#define SCREEN_H

#define GAME_WIDTH 1280
#define GAME_HEIGHT 720

#define SCREEN_WIDTH 1280
#define SCREEN_HEIGHT 720

uint32_t frame_buffer[GAME_WIDTH* GAME_HEIGHT];

typedef struct
{
    uint8_t X;
    uint8_t R;
    uint8_t G;
    uint8_t B;
}Color;

inline uint32_t RGB_to_int(Color color){
    return color.X|color.R|color.G|color.B;
}

#endif