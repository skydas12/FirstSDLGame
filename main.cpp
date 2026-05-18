#include <SDL3/SDL.h>
#include <iostream>

int main() {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cout <<"SDL failed\n";
        return 1;
    }

    SDL_Window *window = SDL_CreateWindow("Game_Window", 640,480,SDL_WINDOW_RESIZABLE);
    if (window == nullptr) {
        std::cout <<"SDL_CreateWindow failed\n";
        SDL_Quit();
        return 1;
    }

    bool running = true;
    while (running) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                running = false;
            }
            SDL_Delay(16); //slowing down the loop for CPU
        }
    }

    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}