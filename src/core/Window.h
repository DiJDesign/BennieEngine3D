#pragma once
#include <SDL2/SDL.h>

class Window {
public:
    Window(int width, int height, const char* title);
    ~Window();

    bool shouldClose() const;
    void pollEvents();
    void clear() const;
    void swapBuffers() const;

private:
    SDL_Window* window;
    SDL_GLContext glContext;
    bool isRunning = true;
};
