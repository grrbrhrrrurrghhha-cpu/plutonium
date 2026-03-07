#include <SDL.h>

SDL_Window* window;
SDL_Renderer* renderer;

void loop(void)
{
  char running = 1;
  SDL_Rect toolbarRect;
  toolbarRect.x = 0;
  toolbarRect.y = 0;
  toolbarRect.h = 40;
  SDL_GetWindowSize(window, &toolbarRect.w, NULL);

  while (running)
  {
    SDL_Event event;
    if (SDL_WaitEvent(&event))
    {
      switch (event.type)
      {
        case SDL_QUIT:
          running = 0;
          break;
        case SDL_WINDOWEVENT:
          if (event.window.event == SDL_WINDOWEVENT_SIZE_CHANGED)
          {
            SDL_GetWindowSize(window, &toolbarRect.w, NULL);
          }
          break;
        default:
          break;
      }
    }
    SDL_SetRenderDrawColor(renderer, 48, 52, 70, 255);
    SDL_RenderClear(renderer);
    SDL_SetRenderDrawColor(renderer, 65, 69, 89, 255);
    SDL_RenderFillRect(renderer, &toolbarRect);
    SDL_RenderPresent(renderer);
  }
}

int main(void)
{
  if (SDL_Init(SDL_INIT_VIDEO) != 0)
    return 1;

  window = SDL_CreateWindow("test", \
  SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 640, 480, SDL_WINDOW_RESIZABLE | SDL_WINDOW_MAXIMIZED);
  if (window == NULL)
    return 1;

  renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
  if (renderer == NULL)
    return 1;

  loop();

  SDL_DestroyRenderer(renderer);
  SDL_DestroyWindow(window);
  SDL_Quit();
  return 0;
}

