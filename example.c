/*
This is a simple Example on how to implement EasySDL. EasySDL is a small c library that makes creating a simple window with SDL very easy.
It is obviously using SDL, more info on that is available on: https://www.libsdl.org
*/

// Include the EasySDL library.
#include "EasySDL.h"

// Define the callback functions, later used in the main loop.
int render_callback(SDL_Surface *surface) {
    // Fill the entire window with a gray rectangle.
    SDL_FillRect(surface, NULL, SDL_MapRGB(surface->format,100,100,100));
}
int event_callback(SDL_Event *event) {
    // When a mousbutton is pressed, print "Button Pressed!".
    if (event->type == SDL_MOUSEBUTTONDOWN) {
        printf("Button Pressed!\n");
    }
}

int main() {
    // Set the window Specifications.
    struct EasySDL_WindowSpec spec = {"EasySDL Example", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 800, 600};

    // Create the pointers to the SDL_Window and SDL_Surface.
    SDL_Window *window;
    SDL_Surface *surface;

    // Initialisation function. If EasySDL_CreateWindow returs any value exept for 0, meaning an Error has occured, celean up and exit.
    int out = EasySDL_CreateWindow(spec, &window, &surface);
    if (out != 0) {
        EasySDL_Quit(window, surface);
        return out;
    }

    // Start the main loop. Parse the previously defined callback functions.
    EasySDL_Loop(window, surface, render_callback, event_callback);

    // Last but not least, clean up.
    EasySDL_Quit(window, surface);
}