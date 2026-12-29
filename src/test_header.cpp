#include "test_header.hpp"
#include <stdio.h>
#include <cmath>

int hello(int count) {
        for (int i = 0; i < count; i++) {
            printf("%f\n", std::log(rand()) * std::cos(2*M_PI) + 1);
        }
        return 0;
    }