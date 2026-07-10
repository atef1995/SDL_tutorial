
#include <iostream>
#include "cpp tutorials/DS/a.h"
#include "cpp tutorials/DS/b.h"


int main() {
    SalesData sales_data;
    double price = 0;

    std::cout << "enter (item id, units sold, price) press enter for each one you enter:";
    std::cin >> sales_data.itemId >> sales_data.itemsSold >> price;


    if (sales_data.itemId == "apple") {
        price = price * 0.9;
        std::cout << "new price after discount: " << price << std::endl;
    }

    sales_data.total = sales_data.itemsSold * price;

    printSalesRecord(sales_data);
}










/*
static SDL_Window *window = nullptr;
static SDL_Renderer *renderer = nullptr;
Arithmetic<float> arF(11.2, 15.5);

SDL_AppResult SDL_AppInit(void **appstate, int argc, char *argv[]) {
    SDL_SetAppMetadata("Example Window", "1.0", "com.example.window");

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("Video initialization failed %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    if (!SDL_CreateWindowAndRenderer("example window", 640, 480, SDL_WINDOW_RESIZABLE,
            &window, &renderer)) {
        SDL_Log("Error creating a window and renderer %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }
    std::cout << std::endl;
    std::cout << arF.add() << std::endl;

    SDL_SetRenderLogicalPresentation(renderer, 640, 480, SDL_LOGICAL_PRESENTATION_LETTERBOX);

    return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppEvent(void* appstate, SDL_Event *event) {
    if (event->type == SDL_EVENT_QUIT)
        return SDL_APP_SUCCESS;

    return SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppIterate(void *appstate) {
    const double now = static_cast<double>(SDL_GetTicks()) / 1000.0;

    const float red = static_cast<float>(0.5 + (0.5 * SDL_sin(now)));
    const float green = static_cast<float>(0.5 + (0.5 * SDL_sin(now + SDL_PI_D * 2 / 3)));
    const float blue = static_cast<float>(0.5 + (0.5 * SDL_sin(now + SDL_PI_D * 4 / 3)));

    SDL_SetRenderDrawColorFloat(renderer, red, green, blue, SDL_ALPHA_OPAQUE_FLOAT);
    SDL_RenderClear(renderer);
    SDL_RenderPresent(renderer);

    return SDL_APP_CONTINUE;
}

void SDL_AppQuit(void *appstate, SDL_AppResult result) {
}*/
