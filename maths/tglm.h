#pragma once
#include <cmath>
#include "vec2.h"
#include "vec3.h"
#include "vec4.h"
#include "mat2.h"
#include "mat3.h"
#include "mat4.h"

float deg(float rad) {
    return rad * (M_PI/180.0f);
}

float rad(float deg) {
    return deg * (180.0f/M_PI);
}