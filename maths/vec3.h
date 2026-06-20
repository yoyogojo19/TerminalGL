#pragma once
#include <iostream>
#include <cmath>
#ifndef VEC3_H
#define VEC3_H

struct vec3 {
    float x;
    float y;
    float z;

    vec3() : x(0), y(0), z(0) {}
    vec3(float x, float y, float z) : x(x), y(y), z(z) {}

    vec3 operator+(vec3 val) {
        return vec3(x + val.x, y + val.y, z + val.z);
    }

    vec3 operator-(vec3 val) {
        return vec3(x - val.x, y - val.y, z - val.z);
    }

    vec3 operator*(float val) {
        return vec3(x * val, y * val, z * val);
    }

    vec3 operator/(float val) {
        return vec3(x / val, y / val, z / val);
    }

    void operator=(vec3 val) {
        x = val.x;
        y = val.y;
        z = val.z;
    }

    void operator+=(vec3 val) {
        x += val.x;
        y += val.y;
        z += val.z;
    }

    void operator-=(vec3 val) {
        x -= val.x;
        y -= val.y;
        z -= val.z;
    }

    bool operator==(vec3 val) {
        return (x == val.x && y == val.y && z == val.z);
    }

    bool operator!=(vec3 val) {
        return !(x == val.x && y == val.y && z == val.z);
    }

    float operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else if (i == 2) {
            return z;
        } else {
            return float(NAN);
        }
    }

    float dot(vec3 a, vec3 b) {
        return a.x*b.x + a.y*b.y + a.z*b.z;
    }

    vec3 cross(vec3 a, vec3 b) {
        return vec3(a.y*b.z - a.z*b.y, a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x);
    }

    float length(vec3 val) {
        return sqrt(val.x*val.x + val.y*val.y + val.z*val.z);
    }

    float distance(vec3 val) {
        return length(vec3(x,y,z) - val);
    }

    void normalize() {
        float mag = length(vec3(x,y,z));
        x /= mag;
        y /= mag;
        z /= mag;
    }

    void clamp(vec3 max, vec3 min) {
        x = std::max(min.x,std::min(x,max.x));
        y = std::max(min.y,std::min(y,max.y));
        z = std::max(min.z,std::min(z,max.z));
    }

    void print() {
        std::cout << "(" << x << " , " << y << " , " <<  z << ")\n";
    }
};

struct ivec3 {
    int x;
    int y;
    int z;

    ivec3() : x(0), y(0), z(0) {}
    ivec3(int x, int y, int z) : x(x), y(y), z(z) {}

    ivec3 operator+(ivec3 val) {
        return ivec3(x + val.x, y + val.y, z + val.z);
    }

    ivec3 operator-(ivec3 val) {
        return ivec3(x - val.x, y - val.y, z - val.z);
    }

    ivec3 operator*(int val) {
        return ivec3(x * val, y * val, z * val);
    }

    ivec3 operator/(int val) {
        return ivec3(x / val, y / val, z / val);
    }

    void operator=(ivec3 val) {
        x = val.x;
        y = val.y;
        z = val.z;
    }

    void operator+=(ivec3 val) {
        x += val.x;
        y += val.y;
        z += val.z;
    }

    void operator-=(ivec3 val) {
        x -= val.x;
        y -= val.y;
        z -= val.z;
    }

    bool operator==(ivec3 val) {
        return (x == val.x && y == val.y && z == val.z);
    }

    bool operator!=(ivec3 val) {
        return !(x == val.x && y == val.y && z == val.z);
    }

    int operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else if (i == 2) {
            return z;
        } else {
            return int(NAN);
        }
    }

    int dot(ivec3 a, ivec3 b) {
        return a.x*b.x + a.y*b.y + a.z*b.z;
    }

    ivec3 cross(ivec3 a, ivec3 b) {
        return ivec3(a.y*b.z - a.z*b.y, a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x);
    }

    float length(ivec3 val) {
        return sqrt(val.x*val.x + val.y*val.y + val.z*val.z);
    }

    float distance(ivec3 val) {
        return length(ivec3(x,y,z) - val);
    }

    void normalize() {
        float mag = length(ivec3(x,y,z));
        x /= mag;
        y /= mag;
        z /= mag;
    }

    void clamp(ivec3 max, ivec3 min) {
        x = std::max(min.x,std::min(x,max.x));
        y = std::max(min.y,std::min(y,max.y));
        z = std::max(min.z,std::min(z,max.z));
    }

    void print() {
        std::cout << "(" << x << " , " << y << " , " <<  z << ")\n";
    }
};

struct dvec3 {
    double x;
    double y;
    double z;

    dvec3() : x(0), y(0), z(0) {}
    dvec3(double x, double y, double z) : x(x), y(y), z(z) {}

    dvec3 operator+(dvec3 val) {
        return dvec3(x + val.x, y + val.y, z + val.z);
    }

    dvec3 operator-(dvec3 val) {
        return dvec3(x - val.x, y - val.y, z - val.z);
    }

    dvec3 operator*(double val) {
        return dvec3(x * val, y * val, z * val);
    }

    dvec3 operator/(double val) {
        return dvec3(x / val, y / val, z / val);
    }

    void operator=(dvec3 val) {
        x = val.x;
        y = val.y;
        z = val.z;
    }

    void operator+=(dvec3 val) {
        x += val.x;
        y += val.y;
        z += val.z;
    }

    void operator-=(dvec3 val) {
        x -= val.x;
        y -= val.y;
        z -= val.z;
    }

    bool operator==(dvec3 val) {
        return (x == val.x && y == val.y && z == val.z);
    }

    bool operator!=(dvec3 val) {
        return !(x == val.x && y == val.y && z == val.z);
    }

    double operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else if (i == 2) {
            return z;
        } else {
            return double(NAN);
        }
    }

    double dot(dvec3 a, dvec3 b) {
        return a.x*b.x + a.y*b.y + a.z*b.z;
    }

    dvec3 cross(dvec3 a, dvec3 b) {
        return dvec3(a.y*b.z - a.z*b.y, a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x);
    }

    float length(dvec3 val) {
        return sqrt(val.x*val.x + val.y*val.y + val.z*val.z);
    }

    float distance(dvec3 val) {
        return length(dvec3(x,y,z) - val);
    }

    void normalize() {
        float mag = length(dvec3(x,y,z));
        x /= mag;
        y /= mag;
        z /= mag;
    }

    void clamp(dvec3 max, dvec3 min) {
        x = std::max(min.x,std::min(x,max.x));
        y = std::max(min.y,std::min(y,max.y));
        z = std::max(min.z,std::min(z,max.z));
    }

    void print() {
        std::cout << "(" << x << " , " << y << " , " <<  z << ")\n";
    }
};
#endif