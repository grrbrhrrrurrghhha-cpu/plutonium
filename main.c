#include <SDL.h>

SDL_Window* window;
SDL_Renderer* renderer;

void loop(void)
{
  while (1)
  {
    SDL_Event e;
    if (SDL_WaitEvent(&e))
      if (e.type == SDL_QUIT)
        break;
    SDL_RenderClear(renderer);
    SDL_RenderPresent(renderer);
  }
}

int main(void)
{
  if (SDL_Init(SDL_INIT_VIDEO) != 0)
  {
    return 1;
  }

  window = SDL_CreateWindow("test", \
  SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 640, 480, SDL_WINDOW_RESIZABLE | SDL_WINDOW_MAXIMIZED);
  if (window == NULL)
  {
    return 1;
  }

  renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
  if (renderer == NULL)
  {
    return 1;
  }

  SDL_SetRenderDrawColor(renderer, 48, 52, 70, 255);

  loop();

  SDL_DestroyRenderer(renderer);
  SDL_DestroyWindow(window);
  SDL_Quit();

  return 0;
}
