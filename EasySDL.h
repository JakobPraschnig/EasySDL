/*
EasySDL is a small c library that makes creating a simple window with SDL very easy.
It is obviously using SDL, more info on that is available on: https://www.libsdl.org
*/

#pragma once

#include <SDL2/SDL.h>
#include <stdio.h>

struct EasySDL_WindowSpec {
    const char *title;
    int posx;
    int posy;
    int width;
    int height;
};

int EasySDL_CreateWindow(struct EasySDL_WindowSpec spec, SDL_Window **window, SDL_Surface **surface);
int EasySDL_Loop(SDL_Window *window, SDL_Surface *surface, int (*render_callback)(SDL_Surface*), int (*event_callback)(SDL_Event*));
void EasySDL_Quit(SDL_Window *window, SDL_Surface *surface);