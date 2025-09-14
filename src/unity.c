
#include "raylib.h"

#if defined(PLATFORM_WEB)
    #include <emscripten/emscripten.h>
#endif

static struct {
	Texture2D tex;
} state;

void main_loop(void) {
	BeginDrawing();
	ClearBackground(GREEN);
	DrawTexture(state.tex, 0, 0, WHITE);
	EndDrawing();
}

int main() {
	InitWindow(860, 640, "Example");
	state.tex = LoadTexture("assets/raylib_16x16.png");

#if defined(PLATFORM_WEB)
    emscripten_set_main_loop(main_loop, 0, 1);
#else
    while (!WindowShouldClose()) {
        main_loop();
    }
#endif

	return 0;
}