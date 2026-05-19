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

    SDL_Renderer *renderer = SDL_CreateRenderer(window,NULL);
    if (renderer == nullptr) {
        std::cout <<"SDL_CreateRenderer failed\n";
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }

    bool running = true;
    SDL_FRect player = {100.0f,100.0f,50.0f,50.0f};
    while (running) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                running = false;
            }
        }
        SDL_SetRenderDrawColor(renderer, 20, 20, 20, 255);
        SDL_RenderClear(renderer);

        SDL_SetRenderDrawColor(renderer, 200,50,50,255);
        SDL_RenderFillRect(renderer, &player);

        SDL_RenderPresent(renderer);
        SDL_Delay(16); //slowing down the loop for CPU
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}