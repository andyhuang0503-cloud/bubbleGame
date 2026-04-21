#include "raylib.h"
#include "bubble.h"
#include <vector>
#include <cstdlib>
#include <ctime>
#include <string>

int main() {
    const int SCREEN_W = 800;
    const int SCREEN_H = 600;
    InitWindow(SCREEN_W, SCREEN_H, "Click the Bubble!");
    SetTargetFPS(60);
    srand((unsigned int)time(nullptr));

    std::vector<Bubble> bubbles;
    for (int i = 0; i < 10; i++)
        bubbles.push_back(Bubble(SCREEN_W, SCREEN_H));

    int score = 0;

    while (!WindowShouldClose()) {
        for (auto& b : bubbles) {
            if (!b.IsAlive())
                b.Respawn(SCREEN_W, SCREEN_H);
        }

        if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
            Vector2 mouse = GetMousePosition();
            for (auto& b : bubbles) {
                if (b.IsClicked(mouse)) {
                    b.Pop();
                    score++;
                    break;
                }
            }
        }

        BeginDrawing();
        ClearBackground({ 20, 20, 40, 255 });

        for (auto& b : bubbles)
            b.Draw();

        DrawText(("Score: " + std::to_string(score)).c_str(), 10, 10, 30, WHITE);
        DrawText("Click the bubbles!", 10, 50, 20, LIGHTGRAY);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}