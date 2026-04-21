#pragma once
#include "raylib.h"

class Bubble {
private:
    float x, y, radius;
    Color color;
    bool alive;

public:
    Bubble(int screenW, int screenH);
    void Draw() const;
    bool IsClicked(Vector2 mousePos) const;
    void Pop();
    bool IsAlive() const;
    void Respawn(int screenW, int screenH);
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetRadius() const { return radius; }
};