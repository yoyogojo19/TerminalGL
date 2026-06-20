#pragma once
#include <iostream>
#include <cmath>
#ifndef VEC4_H
#define VEC4_H

struct vec4 {
    float x;
    float y;
    float z;
    float w;

    vec4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
    vec4(float x, float y, float z, float w) : x(x), y(y), z(z), w(w) {}

    vec4 operator+(vec4 val) {
        return vec4(x + val.x, y + val.y, z + val.z, w + val.w);
    }

    vec4 operator-(vec4 val) {
        return vec4(x - val.x, y - val.y, z - val.z, w - val.w);
    }

    vec4 operator*(float val) {
        return vec4(x * val, y * val, z * val, w * val);
    }

    vec4 operator/(float val) {
        return vec4(x / val, y / val, z / val, w / val);
    }

    void operator=(vec4 val) {
        x = val.x;
        y = val.y;
        z = val.z;
        w = val.w;
    }

    void operator+=(vec4 val) {
        x += val.x;
        y += val.y;
        z += val.z;
        w += val.w;
    }

    void operator-=(vec4 val) {
        x -= val.x;
        y -= val.y;
        z -= val.z;
        w -= val.w;
    }

    bool operator==(vec4 val) {
        return (x == val.x && y == val.y && z == val.z && w == val.w);
    }

    bool operator!=(vec4 val) {
        return !(x == val.x && y == val.y && z == val.z && w == val.w);
    }

    float operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else if (i == 2) {
            return z;
        } else if (i == 3){
            return w;
        } else {
            return float(NAN);
        }
    }

    float dot(vec4 a, vec4 b) {
        return a.x*b.x + a.y*b.y + a.z*b.z + a.w*b.w;
    }

    float length(vec4 val) {
        return sqrt(val.x*val.x + val.y*val.y + val.z*val.z + val.w*val.w);
    }

    float distance(vec4 val) {
        return length(vec4(x,y,z,w) - val);
    }

    void normalize() {
        float mag = length(vec4(x,y,z,w));
        x /= mag;
        y /= mag;
        z /= mag;
    }

    void clamp(vec4 max, vec4 min) {
        x = std::max(min.x,std::min(x,max.x));
        y = std::max(min.y,std::min(y,max.y));
        z = std::max(min.z,std::min(z,max.z));
        w = std::max(min.w,std::min(w,max.w));
    }

    void print() {
        std::cout << "(" << x << " , " << y << " , " <<  z << " , " << w << ")\n";
    }
};

struct ivec4 {
    int x;
    int y;
    int z;
    int w;

    ivec4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
    ivec4(int x, int y, int z, int w) : x(x), y(y), z(z), w(w) {}

    ivec4 operator+(ivec4 val) {
        return ivec4(x + val.x, y + val.y, z + val.z, w + val.w);
    }

    ivec4 operator-(ivec4 val) {
        return ivec4(x - val.x, y - val.y, z - val.z, w - val.w);
    }

    ivec4 operator*(int val) {
        return ivec4(x * val, y * val, z * val, w * val);
    }

    ivec4 operator/(int val) {
        return ivec4(x / val, y / val, z / val, w / val);
    }

    void operator=(ivec4 val) {
        x = val.x;
        y = val.y;
        z = val.z;
        w = val.w;
    }

    void operator+=(ivec4 val) {
        x += val.x;
        y += val.y;
        z += val.z;
        w += val.w;
    }

    void operator-=(ivec4 val) {
        x -= val.x;
        y -= val.y;
        z -= val.z;
        w -= val.w;
    }

    bool operator==(ivec4 val) {
        return (x == val.x && y == val.y && z == val.z && w == val.w);
    }

    bool operator!=(ivec4 val) {
        return !(x == val.x && y == val.y && z == val.z && w == val.w);
    }

    int operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else if (i == 2) {
            return z;
        } else if (i == 3){
            return w;
        } else {
            return int(NAN);
        }
    }

    int dot(ivec4 a, ivec4 b) {
        return a.x*b.x + a.y*b.y + a.z*b.z + a.w*b.w;
    }

    float length(ivec4 val) {
        return sqrt(val.x*val.x + val.y*val.y + val.z*val.z + val.w*val.w);
    }

    float distance(ivec4 val) {
        return length(ivec4(x,y,z,w) - val);
    }

    void normalize() {
        float mag = length(ivec4(x,y,z,w));
        x /= mag;
        y /= mag;
        z /= mag;
    }

    void clamp(ivec4 max, ivec4 min) {
        x = std::max(min.x,std::min(x,max.x));
        y = std::max(min.y,std::min(y,max.y));
        z = std::max(min.z,std::min(z,max.z));
        w = std::max(min.w,std::min(w,max.w));
    }

    void print() {
        std::cout << "(" << x << " , " << y << " , " <<  z << " , " << w << ")\n";
    }
};

struct dvec4 {
    double x;
    double y;
    double z;
    double w;

    dvec4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
    dvec4(double x, double y, double z, double w) : x(x), y(y), z(z), w(w) {}

    dvec4 operator+(dvec4 val) {
        return dvec4(x + val.x, y + val.y, z + val.z, w + val.w);
    }

    dvec4 operator-(dvec4 val) {
        return dvec4(x - val.x, y - val.y, z - val.z, w - val.w);
    }

    dvec4 operator*(double val) {
        return dvec4(x * val, y * val, z * val, w * val);
    }

    dvec4 operator/(double val) {
        return dvec4(x / val, y / val, z / val, w / val);
    }

    void operator=(dvec4 val) {
        x = val.x;
        y = val.y;
        z = val.z;
        w = val.w;
    }

    void operator+=(dvec4 val) {
        x += val.x;
        y += val.y;
        z += val.z;
        w += val.w;
    }

    void operator-=(dvec4 val) {
        x -= val.x;
        y -= val.y;
        z -= val.z;
        w -= val.w;
    }

    bool operator==(dvec4 val) {
        return (x == val.x && y == val.y && z == val.z && w == val.w);
    }

    bool operator!=(dvec4 val) {
        return !(x == val.x && y == val.y && z == val.z && w == val.w);
    }

    double operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else if (i == 2) {
            return z;
        } else if (i == 3){
            return w;
        } else {
            return double(NAN);
        }
    }

    double dot(dvec4 a, dvec4 b) {
        return a.x*b.x + a.y*b.y + a.z*b.z + a.w*b.w;
    }

    float length(dvec4 val) {
        return sqrt(val.x*val.x + val.y*val.y + val.z*val.z + val.w*val.w);
    }

    float distance(dvec4 val) {
        return length(dvec4(x,y,z,w) - val);
    }

    void normalize() {
        float mag = length(dvec4(x,y,z,w));
        x /= mag;
        y /= mag;
        z /= mag;
    }

    void clamp(dvec4 max, dvec4 min) {
        x = std::max(min.x,std::min(x,max.x));
        y = std::max(min.y,std::min(y,max.y));
        z = std::max(min.z,std::min(z,max.z));
        w = std::max(min.w,std::min(w,max.w));
    }

    void prdouble() {
        std::cout << "(" << x << " , " << y << " , " <<  z << " , " << w << ")\n";
    }
};
#endif