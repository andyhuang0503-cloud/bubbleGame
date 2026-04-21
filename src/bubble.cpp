#include "bubble.h"
#include <cstdlib>

Bubble::Bubble(int screenW, int screenH) {
    Respawn(screenW, screenH);
}

void Bubble::Respawn(int screenW, int screenH) {
    radius = (float)(rand() % 30 + 20);
    x = (float)(rand() % (screenW - (int)radius * 2) + (int)radius);
    y = (float)(rand() % (screenH - (int)radius * 2) + (int)radius);
    color = { (unsigned char)(rand() % 200 + 55),
              (unsigned char)(rand() % 200 + 55),
              (unsigned char)(rand() % 200 + 55), 180 };
    alive = true;
}

void Bubble::Draw() const {
    if (alive) {
        DrawCircle((int)x, (int)y, radius, color);
        DrawCircleLines((int)x, (int)y, radius, WHITE);
    }
}

bool Bubble::IsClicked(Vector2 mousePos) const {
    if (!alive) return false;
    float dx = mousePos.x - x;
    float dy = mousePos.y - y;
    return (dx * dx + dy * dy) <= (radius * radius);
}

void Bubble::Pop() { alive = false; }
bool Bubble::IsAlive() const { return alive; }