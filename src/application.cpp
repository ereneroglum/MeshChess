#include "application.hpp"
#include <SDL3/SDL_error.h>
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_init.h>
#include <SDL3/SDL_stdinc.h>
#include <SDL3/SDL_timer.h>
#include <SDL3/SDL_video.h>
#include <stdexcept>

namespace meshchess {
Application::Application() : window(NULL) {
  if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) {
    throw std::runtime_error(SDL_GetError());
  }
}

Application::~Application() {
  SDL_DestroyWindow(this->window);
  SDL_Quit();
}

void Application::run() {
  createWindow();

  bool shouldClose = false;
  SDL_Event ev;

  while (!shouldClose) {
    while (SDL_PollEvent(&ev)) {
      if (ev.common.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED) {
        shouldClose = true;
      }
    }
    SDL_Delay(1000);
  }
}

void Application::createWindow() {
  this->window = SDL_CreateWindow("Meshchess", 480, 640, SDL_WINDOW_VULKAN);
  if (!this->window) {
    throw std::runtime_error(SDL_GetError());
  }
}
} // namespace meshchess