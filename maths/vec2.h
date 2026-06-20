#pragma once
#include <iostream>
#include <cmath>
#ifndef VEC2_H
#define VEC2_H

struct vec2 {
    float x;
    float y;

    vec2() : x(0), y(0) {}
    vec2(float x, float y) : x(x), y(y) {}

    vec2 operator+(vec2 val) {
        return vec2(x + val.x, y + val.y);
    }

    vec2 operator-(vec2 val) {
        return vec2(x - val.x, y - val.y);
    }

    vec2 operator*(float val) {
        return vec2(x * val, y * val);
    }

    vec2 operator/(float val) {
        return vec2(x / val, y / val);
    }

    void operator=(vec2 val) {
        x = val.x;
        y = val.y;
    }

    void operator+=(vec2 val) {
        x += val.x;
        y += val.y;
    }

    void operator-=(vec2 val) {
        x -= val.x;
        y -= val.y;
    }

    bool operator==(vec2 val) {
        return (x == val.x && y == val.y);
    }

    bool operator!=(vec2 val) {
        return !(x == val.x && y == val.y);
    }

    float operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else {
            return float(NAN);
        }
    }

    float dot(vec2 a, vec2 b) {
        return a.x*b.x + a.y*b.y;
    }

    float cross(vec2 a, vec2 b) {
        return a.x*b.y - a.y*b.x;
    }

    float length(vec2 val) {
        return sqrt(val.x*val.x + val.y*val.y);
    }

    float distance(vec2 val) {
        return length(vec2(x,y) - val);
    }

    void normalize() {
        float mag = length(vec2(x,y));
        x /= mag;
        y /= mag;
    }

    void clamp(vec2 maxval, vec2 minval) {
        x = std::max(minval.x,std::min(x,maxval.x));
        y = std::max(minval.y,std::min(y,maxval.y));
    }

    void print() {
        std::cout << "(" << x << " , " << y << ")\n";
    }
};

struct ivec2 {
    int x;
    int y;

    ivec2() : x(0), y(0) {}
    ivec2(int x, int y) : x(x), y(y) {}

    ivec2 operator+(ivec2 val) {
        return ivec2(x + val.x, y + val.y);
    }

    ivec2 operator-(ivec2 val) {
        return ivec2(x - val.x, y - val.y);
    }

    ivec2 operator*(int val) {
        return ivec2(x * val, y * val);
    }

    ivec2 operator/(int val) {
        return ivec2(x / val, y / val);
    }

    void operator=(ivec2 val) {
        x = val.x;
        y = val.y;
    }

    void operator+=(ivec2 val) {
        x += val.x;
        y += val.y;
    }

    void operator-=(ivec2 val) {
        x -= val.x;
        y -= val.y;
    }

    bool operator==(ivec2 val) {
        return (x == val.x && y == val.y);
    }

    bool operator!=(ivec2 val) {
        return !(x == val.x && y == val.y);
    }

    int operator[](int i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else {
            return int(NAN);
        }
    }

    int dot(ivec2 a, ivec2 b) {
        return a.x*b.x + a.y*b.y;
    }

    int cross(ivec2 a, ivec2 b) {
        return a.x*b.y - a.y*b.x;
    }

    float length(ivec2 val) {
        return sqrt(val.x*val.x + val.y*val.y);
    }

    float distance(ivec2 val) {
        return length(ivec2(x,y) - val);
    }

    void normalize() {
        int mag = length(ivec2(x,y));
        x /= mag;
        y /= mag;
    }

    void clamp(ivec2 maxval, ivec2 minval) {
        x = std::max(minval.x,std::min(x,maxval.x));
        y = std::max(minval.y,std::min(y,maxval.y));
    }

    void print() {
        std::cout << "(" << x << " , " << y << ")\n";
    }
};

struct dvec2 {
    double x;
    double y;

    dvec2() : x(0), y(0) {}
    dvec2(double x, double y) : x(x), y(y) {}

    dvec2 operator+(dvec2 val) {
        return dvec2(x + val.x, y + val.y);
    }

    dvec2 operator-(dvec2 val) {
        return dvec2(x - val.x, y - val.y);
    }

    dvec2 operator*(double val) {
        return dvec2(x * val, y * val);
    }

    dvec2 operator/(double val) {
        return dvec2(x / val, y / val);
    }

    void operator=(dvec2 val) {
        x = val.x;
        y = val.y;
    }

    void operator+=(dvec2 val) {
        x += val.x;
        y += val.y;
    }

    void operator-=(dvec2 val) {
        x -= val.x;
        y -= val.y;
    }

    bool operator==(dvec2 val) {
        return (x == val.x && y == val.y);
    }

    bool operator!=(dvec2 val) {
        return !(x == val.x && y == val.y);
    }

    double operator[](double i) {
        if (i == 0) {
            return x;
        } else if (i == 1) {
            return y;
        } else {
            return double(NAN);
        }
    }

    double dot(dvec2 a, dvec2 b) {
        return a.x*b.x + a.y*b.y;
    }

    double cross(dvec2 a, dvec2 b) {
        return a.x*b.y - a.y*b.x;
    }

    double length(dvec2 val) {
        return sqrt(val.x*val.x + val.y*val.y);
    }

    double distance(dvec2 val) {
        return length(dvec2(x,y) - val);
    }

    void normalize() {
        double mag = length(dvec2(x,y));
        x /= mag;
        y /= mag;
    }

    void clamp(dvec2 maxval, dvec2 minval) {
        x = std::max(minval.x,std::min(x,maxval.x));
        y = std::max(minval.y,std::min(y,maxval.y));
    }

    void print() {
        std::cout << "(" << x << " , " << y << ")\n";
    }
};
#endif