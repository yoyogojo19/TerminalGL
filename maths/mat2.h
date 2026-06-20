#pragma once
#include <iostream>
#include <cmath>
#include "vec2.h"
#ifndef MAT2_H
#define MAT2_H

struct mat2 {
    float xx; float xy;
    float yx; float yy;
    
    mat2() :
    xx(1.0f), xy(0.0f),
    yx(0.0f), yy(1.0f) {}
    mat2(
        float xx, float xy,
        float yx, float yy
    ) : 
    xx(xx), xy(xy),
    yx(yx), yy(yy) {}

    mat2 operator*(mat2 val) {
        return mat2(
            xx*val.xx + xy*val.yx, xx*val.yx + xy*val.yy, 
            yx*val.xx + yy*val.yx, yx*val.yx + yy*val.yy
        );
    }

    void operator=(mat2 val) {
        xx = val.xx; xy = val.xy;
        yx = val.yx; yy = val.yy;
    }

    vec2 operator[](int r) {
        if (r == 0) {
            return vec2(xx,xy);
        } else if (r == 1) {
            return vec2(yx,yy);
        } else {
            return vec2(float(NAN),float(NAN));
        }
    }

    void print() {
        std::cout << "[ " << xx << " , " << xy << "]\n";
        std::cout << "[ " << yx << " , " << yy << "]\n";
    }
};

vec2 operator*(mat2 b, vec2 a) {
    return vec2(
        a.x*b.xx + a.x*b.yx,
        a.y*b.xy + a.y*b.yy
    );
}

#endif