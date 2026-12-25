#ifndef __MESHCHESS_APPLICATION_HPP
#define __MESHCHESS_APPLICATION_HPP

#include <SDL3/SDL_video.h>

namespace meshchess {
class Application {
public:
  Application();
  ~Application();

  void run();

private:
  SDL_Window *window;
  void createWindow();
};
} // namespace meshchess

#endif // __MESHCHESS_APPLICATION_HPP