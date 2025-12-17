#pragma once
#include "Material.h"

namespace Materials {

    const Material Wood = {
        color4(0.2, 0.1, 0.05, 1.0),
        color4(0.6, 0.3, 0.1, 1.0),
        color4(0.3, 0.3, 0.3, 1.0),
        32.0f
    };

    const Material Metal = {
        color4(0.1, 0.1, 0.1, 1.0),
        color4(0.4, 0.4, 0.4, 1.0),
        color4(0.9, 0.9, 0.9, 1.0),
        128.0f
    };

    const Material Plastic = {
        color4(0.1, 0.1, 0.1, 1.0),
        color4(0.2, 0.6, 0.9, 1.0),
        color4(0.5, 0.5, 0.5, 1.0),
        64.0f
    };
}
