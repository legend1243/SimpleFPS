#include <stdio.h>
#include "render.h"
#include "screen.h"

int main(){
    if(!SDL_Init(SDL_INIT_VIDEO)){
        printf("SDL shitted itself, bcz u are lousy");
        exit(1);
    }
    SDL_Window* window = SDL_CreateWindow("Testbench",SCREEN_WIDTH,SCREEN_HEIGHT,0);
    if(!window){
        printf("u stupid moron");
        exit(1);
    }
    SDL_Surface* surface = SDL_CreateSurfaceFrom(
        GAME_WIDTH,GAME_HEIGHT,
        SDL_PIXELFORMAT_XRGB8888,
        frame_buffer,
        GAME_WIDTH * sizeof(uint32_t)
    );
    if (!surface) {
            printf("Surface creation failed: %s\n", SDL_GetError());
            return 1;
        }
    for(int i = 0;i<GAME_WIDTH*GAME_HEIGHT;i++){
        frame_buffer[i] = 0x8888;
    }
    int running = 1;
    while(running){
        SDL_Event event;

        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_EVENT_QUIT)
                running = 0;

            if (event.type == SDL_EVENT_KEY_DOWN &&
                event.key.key == SDLK_ESCAPE)
                running = 0;
        }
         // Display framebuffer
        SDL_Surface *window_surface =
            SDL_GetWindowSurface(window);

        if (!window_surface) {
            printf("GetWindowSurface failed: %s\n", SDL_GetError());
            break;
        }
        
        if (!SDL_BlitSurfaceScaled(
            surface, NULL,
            window_surface, NULL, SDL_SCALEMODE_NEAREST))
        {
            printf("Blit failed: %s\n", SDL_GetError());
            break;
        }

        if (!SDL_UpdateWindowSurface(window)) {
            printf("Update failed: %s\n", SDL_GetError());
            break;
        }

        SDL_Delay(16);
    }
    SDL_DestroySurface(surface);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}