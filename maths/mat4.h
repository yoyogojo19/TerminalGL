#pragma once
#include <iostream>
#include <cmath>
#include "vec4.h"
#ifndef MAT4_H
#define MAT4_H

struct mat4 {
    float xx; float xy; float xz; float xw;
    float yx; float yy; float yz; float yw;
    float zx; float zy; float zz; float zw;
    float wx; float wy; float wz; float ww;
    
    mat4() :
    xx(1.0f), xy(0.0f), xz(0.0f), xw(0.0f),
    yx(0.0f), yy(1.0f), yz(0.0f), yw(0.0f),
    zx(0.0f), zy(0.0f), zz(1.0f), zw(0.0f),
    wx(0.0f), wy(0.0f), wz(0.0f), ww(1.0f) {}
    mat4(
        float xx, float xy, float xz, float xw,
        float yx, float yy, float yz, float yw,
        float zx, float zy, float zz, float zw,
        float wx, float wy, float wz, float ww
    ) : 
    xx(xx), xy(xy), xz(xz), xw(xw),
    yx(yx), yy(yy), yz(yz), yw(yw),
    zx(zx), zy(zy), zz(zz), zw(zw),
    wx(wx), wy(wy), wz(wz), ww(ww) {}

    mat4 operator*(mat4 val) {
        return mat4(
            xx*val.xx + xy*val.yx + xz*val.zx + xw*val.wx, xx*val.xy + xy*val.yy + xz*val.zy + xw*val.wy, xx*val.xz + xy*val.yz + xz*val.zz + xw*val.wz, xx*val.xw + xy*val.yw + xz*val.zw + xw*val.ww,
            yx*val.xx + yy*val.yx + yz*val.zx + yw*val.wx, yx*val.xy + yy*val.yy + yz*val.zy + yw*val.wy, yx*val.xz + yy*val.yz + yz*val.zz + yw*val.wz, yx*val.xw + yy*val.yw + yz*val.zw + yw*val.ww,
            zx*val.xx + zy*val.yx + zz*val.zx + zw*val.wx, zx*val.xy + zy*val.yy + zz*val.zy + zw*val.wy, zx*val.xz + zy*val.yz + zz*val.zz + zw*val.wz, zx*val.xw + zy*val.yw + zz*val.zw + zw*val.ww,
            wx*val.xx + wy*val.yx + wz*val.zx + ww*val.wx, wx*val.xy + wy*val.yy + wz*val.zy + ww*val.wy, wx*val.xz + wy*val.yz + wz*val.zz + ww*val.wz, wx*val.xw + wy*val.yw + wz*val.zw + ww*val.ww
        );
    }

    void operator=(mat4 val) {
        xx = val.xx; xy = val.xy; xz = val.xz; xw = val.xw;
        yx = val.yx; yy = val.yy; yz = val.yz; yw = val.yw;
        zx = val.zx; zy = val.zy; zz = val.zz; zw = val.zw;
        wx = val.wx; wy = val.wy; wz = val.wz; ww = val.ww;
    }

    vec4 operator[](int r) {
        if (r == 0) {
            return vec4(xx,xy,xz,xw);
        } else if (r == 1) {
            return vec4(yx,yy,yz,yw);
        } else if (r == 2) {
            return vec4(zx,zy,zz,zw);
        } else if (r == 3){
            return vec4(wx,wy,wz,ww);
        } else {
            return vec4(float(NAN),float(NAN),float(NAN),float(NAN));
        }
    }

    void print() {
        std::cout << "[ " << xx << " , " << xy << " , " << xz << " , " << xw << "]\n";
        std::cout << "[ " << yx << " , " << yy << " , " << yz << " , " << yw << "]\n";
        std::cout << "[ " << zx << " , " << zy << " , " << zz << " , " << zw << "]\n";
        std::cout << "[ " << wx << " , " << wy << " , " << wz << " , " << ww << "]\n";
    }
};

vec4 operator*(mat4 a, vec4 b) {
    return vec4(
        b.x*a.xx + b.y*a.xy + b.z*a.xz + b.w*a.xw,
        b.x*a.yx + b.y*a.yy + b.z*a.yz + b.w*a.yw,
        b.x*a.zx + b.y*a.zy + b.z*a.zz + b.w*a.zw,
        b.x*a.wx + b.y*a.wy + b.z*a.wz + b.w*a.ww
    );
}
#endif