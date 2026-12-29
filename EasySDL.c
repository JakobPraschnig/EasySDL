/*
EasySDL is a small c library that makes creating a simple window with SDL very easy.
It is obviously using SDL, more info on that is available on: https://www.libsdl.org
*/

#include "EasySDL.h"

int EasySDL_CreateWindow(struct EasySDL_WindowSpec spec, SDL_Window **window, SDL_Surface **surface) {
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
		fprintf(stderr, "SDL video failed to initialise: %s\n", SDL_GetError());
		return 1;
	}

	*window = SDL_CreateWindow(spec.title, spec.posx, spec.posy, spec.width, spec.height, 0);

	if (*window == NULL) {
		fprintf(stderr, "SDL window failed to initialise: %s\n", SDL_GetError());
		return 1;
	}

    *surface = SDL_GetWindowSurface(*window);

    if (*surface == NULL) {
        fprintf(stderr, "SDL surface failed to initialise: %s\n", SDL_GetError());
        return 1;
    }

    return 0;
}

int EasySDL_Loop(SDL_Window *window, SDL_Surface *surface, int (*render_callback)(SDL_Surface*), int (*event_callback)(SDL_Event*)){
    SDL_Event event;

    bool shouldQuit = false;
    while (!shouldQuit) {
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_QUIT:
                    shouldQuit = true;
                    break;
            }

            event_callback(&event);
        }

        if (shouldQuit) break;

        render_callback(surface);

        SDL_UpdateWindowSurface(window);
    }

    return 0;
}

void EasySDL_Quit(SDL_Window *window, SDL_Surface *surface) {
    SDL_FreeSurface(surface);
    SDL_DestroyWindow(window);
    SDL_Quit();
}