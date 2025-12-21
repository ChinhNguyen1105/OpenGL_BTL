#include "Door.h"
#include "TransformShape.h"
#include "MaterialLib.h"

Door::Door(float w, float h) : width(w), height(h) {
    
	// Base
    parts.push_back(
        new TransformShape(
            Translate(0, height / 2 + 0.5f, 0.5f) * 
            Scale(width + 0.05f, 1.0f, 1.0f),
            new Cube()
        )
    );

    // door
    parts.push_back(
        new TransformShape(
            Scale(width, height, 0.05f),
            new Cube()
        )
    );

}
Door:: ~Door() {
	for (auto p : parts) {
		delete p;
	}
}

void Door::draw(const mat4& modelMatrix) const {
    for (auto p : parts) {
        Materials::Metal.apply();
        p->draw(modelMatrix);
    }
}