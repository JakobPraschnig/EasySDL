# EasySDL v0.1
EasySDL is a small c library that makes creating a simple window with SDL very easy.
It is obviously using SDL, more info on that is available on: https://www.libsdl.org
## Tutorial:
### Initialisation:
Before calling any function some values must be defined. A simple struct of type `EasySDL_WindowSpec` is created and filled with the desired values:
```
struct EasySDL_WindowSpec spec = {"WindowTitle", X-Position, Y-Position, width, height};
```
For the Position `SDL_WINDOWPOS_CENTERED` can also be used to center the window on the screen. Then the `SDL_Window` and `SDL_Surface` are created as pointers:
```
SDL_Window *window;
SDL_Surface *surface;
```
Now the `EasySDL_CreateWindow()` function is called. It takes the `EasySDL_WindowSpec` specification, the pointer to the `SDL_Window` and the pointer to the `SDL_Surface` as arguments. If anything fails it will return *1*, else *0*;
### Loops:
First two functions must be definded, that serve as callback functions during the main loop. One will be called on every frame(`render_callback`), the other only, when event(s) are triggered(`event_callback`). They must be of type `int` and take a `SDL_Surface` pointer or a `SDL_Event` pointer as parameter respectively. Now the `EasySDL_Loop()` function is to be called, having parsed: The `SDL_Window` pointer, the `SDL_Surface` pointer, the name of the `render_callback` function and the name of the `event_callback` function.
### Quitting:
To cleanly release and free the memory allocatet by SDL, the `EasySDL_Quit()` function is called, which takes the `SDL_Window` pointer and the `SDL_Surface` pointer as parameters.
## Example:
The example.c file contains a very basic implementation of EasySDL.
### Compiling:
To compile and run the example simply do:
```
gcc -o EasySDL-Example example.c EasySDL.c $(sdl2-config --cflags --libs)
./EasySDL-Example
```
## Other:
This Library is made for personal use and is targeted to my needs, but usage of and contribution to this project is of course wellcome. Its Provided under the MIT License.
