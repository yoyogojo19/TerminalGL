#pragma once
#include <iostream>
#include <vector>
#include "../maths/tglm.h"
#ifndef SCREEN_H
#define SCREEN_H

struct screen {
    std::vector<std::vector<ivec3>> image;
    std::vector<std::vector<float>> depthBuffer;
    int width;
    int height;

    screen(int width, int height) : width(width), height(height), image(std::vector(width,std::vector(height,ivec3()))), image(std::vector(width,std::vector(height,float(INFINTY)))) {}

    void print() {
        for (int y = 0; y < height; y += 2) {
            for (int x = 0; x < width; x++) {
                std::cout << "\033[38;2;" << image[x][y][0] << ";" << image[x][y][1] << ";" << image[x][y][2] << "m";
                std::cout << "\033[48;2;" << image[x][y+1][0] << ";" << image[x][y+1][1] << ";" << image[x][y+1][2] << "m▀\033[0m";
            }
            std::cout << "\n";
        }
    }
};

#endif