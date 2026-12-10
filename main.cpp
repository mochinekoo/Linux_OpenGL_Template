#include <iostream>
#include "MochinekoEngine/MochinekoEngine.h"

using namespace MochinekoEngine;

int main() {
    SetMainLoop([] {

    });

    if (InitEngine() != 0) {
        return -1;
    }

    return 0;
}