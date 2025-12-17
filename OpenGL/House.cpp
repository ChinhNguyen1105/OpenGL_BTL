#include "House.h"
#include "TransformShape.h"
using namespace Angel;

House::House() {
    float wallT = 0.15f;
    float width = 8.0f;
    float depth = 6.0f;
    float floorH = 6.0f;

    // ===== SÀN TẦNG 1 =====
    parts.push_back(
        new TransformShape(
            Translate(0.0f, 0.0f, 0.0f) *
            Scale(width, wallT, depth),
            new Cube()
        )
    );

    // ===== TƯỜNG SAU =====
    parts.push_back(
        new TransformShape(
            Translate(0.0f, floorH / 2, -depth / 2) *
            Scale(width, floorH, wallT),
            new Cube()
        )
    );

    // ===== TƯỜNG TRÁI =====
    parts.push_back(
        new TransformShape(
            Translate(-width / 2, floorH / 2, 0.0f) *
            Scale(wallT, floorH, depth),
            new Cube()
        )
    );

    // ===== TƯỜNG PHẢI =====
    parts.push_back(
        new TransformShape(
            Translate(width / 2, floorH / 2, 0.0f) *
            Scale(wallT, floorH, depth),
            new Cube()
        )
    );
}

House::~House() {
    for (auto p : parts)
        delete p;
}

void House::draw(const mat4& modelMatrix) const {
    for (auto p : parts)
        p->draw(modelMatrix);
}
