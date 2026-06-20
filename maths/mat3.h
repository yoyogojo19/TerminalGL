#pragma once
#include <iostream>
#include <cmath>
#include "vec3.h"
#ifndef MAT3_H
#define MAT3_H

struct mat3 {
    float xx; float xy; float xz;
    float yx; float yy; float yz;
    float zx; float zy; float zz;
    
    mat3() :
    xx(1.0f), xy(0.0f), xz(0.0f),
    yx(0.0f), yy(1.0f), yz(0.0f),
    zx(0.0f), zy(0.0f), zz(1.0f) {}
    mat3(
        float xx, float xy, float xz,
        float yx, float yy, float yz,
        float zx, float zy, float zz
    ) : 
    xx(xx), xy(xy), xz(xz),
    yx(yx), yy(yy), yz(yz),
    zx(zx), zy(zy), zz(zz) {}

    mat3 operator*(mat3 val) {
        return mat3(
            xx*val.xx + xy*val.yx + xz*val.zx, xx*val.xy + xy*val.yy + xz*val.zy, xx*val.xz + xy*val.yz + xz*val.zz,
            yx*val.xx + yy*val.yx + yz*val.zx, yx*val.xy + yy*val.yy + yz*val.zy, yx*val.xz + yy*val.yz + yz*val.zz,
            zx*val.xx + zy*val.yx + zz*val.zx, zx*val.xy + zy*val.yy + zz*val.zy, zx*val.xz + zy*val.yz + zz*val.zz
        );
    }

    void operator=(mat3 val) {
        xx = val.xx; xy = val.xy; xz = val.xz;
        yx = val.yx; yy = val.yy; yz = val.yz;
        zx = val.zx; zy = val.zy; zz = val.zz;
    }

    vec3 operator[](int r) {
        if (r == 0) {
            return vec3(xx,xy,xz);
        } else if (r == 1) {
            return vec3(yx,yy,yz);
        } else if (r == 2) {
            return vec3(zx,zy,zz);
        } else {
            return vec3(float(NAN),float(NAN),float(NAN));
        }
    }

    void print() {
        std::cout << "[ " << xx << " , " << xy << " , " << xz << "]\n";
        std::cout << "[ " << yx << " , " << yy << " , " << yz << "]\n";
        std::cout << "[ " << zx << " , " << zy << " , " << zz << "]\n";
    }
};

vec3 operator*(mat3 a, vec3 b) {
    return vec3(
        b.x*a.xx + b.y*a.xy + b.y*a.xz,
        b.x*a.yx + b.y*a.yy + b.y*a.yz,
        b.x*a.zx + b.y*a.zy + b.y*a.zz
    );
}

#endif