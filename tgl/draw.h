#pragma once
#include <iostream>
#include "screen.h"
#include "../maths/tglm.h"
#include "camera.h"

ivec3 color(0,0,0);

void tglInit() {
    std::cout << "\033[2J";
}

void tglDrawPixel(int x, int y, screen& scene) {
    scene.image[x][y] = color;
}

void tglDrawPixel(ivec2 pos, screen& scene) {
    scene.image[pos.x][pos.y] = color;
}

void tglColor(int r, int g, int b) {
    color = ivec3(r, g, b);
}

void tglColor(ivec3 col) {
    color = col;
}

void tglDrawLine(int x, int y, int x1, int y1, screen& scene) {
    ivec2 min = ivec2(std::min(x,x1), std::min(y,y1));
    ivec2 max = ivec2(std::max(x,x1), std::max(y,y1));
    float m = ((float)y-(float)y1)/((float)x-(float)x1);
    float b = (float)y-m*(float)x;
    for (int i = min.y; i < max.y; i++) {
        for (int j = min.x; j < max.x; j++) {
            if (m < 0.0f) {
                if (m*(float)j+b-(float)i < 2.0f && m*(float)j+b-(float)i > -2.0f) {
                    scene.image[j][i] = color;
                }
            } else {
                if (m*(float)j+b-(float)i < 1.0f && m*(float)j+b-(float)i > -1.0f) {
                    scene.image[j][i] = color;
                }
            }
        }
    }
}

void tglDrawLine(ivec2 a, ivec2 b, screen& scene) {
    ivec2 min = ivec2(std::min(a.x,b.x), std::min(a.y,b.y));
    ivec2 max = ivec2(std::max(a.x,b.x), std::max(a.y,b.y));
    min.clamp(ivec2(scene.width, scene.height), ivec2(0,0));
    max.clamp(ivec2(scene.width, scene.height), ivec2(0,0));
    float m = ((float)a.y-(float)b.y)/((float)a.x-(float)b.x);
    float c = (float)a.y-m*(float)a.x;
    for (int i = min.y; i <= max.y; i++) {
        for (int j = min.x; j <= max.x; j++) {
            if (m < 0.0f) {
                if (m*(float)j+c-(float)i < 2.0f && m*(float)j+c-(float)i > -2.0f) {
                    scene.image[j][i] = color;
                }
            } else {
                if (m*(float)j+c-(float)i < 1.0f && m*(float)j+c-(float)i > -1.0f) {
                    scene.image[j][i] = color;
                }
            }
        }
    }
}

vec2 perp(vec2 v) {
    return vec2(v.y, -v.x);
}

float signedArea(vec2 a, vec2 b, vec2 c) {
    vec2 ac = c - a;
    vec2 abperp = perp(b - a);
    return ac.dot(ac, abperp);
}

void tglDrawTriangle(int x, int y, int x1, int y1, int x2, int y2, screen& scene) {
    ivec2 min = ivec2(std::min(x,std::min(x1,x2)), std::min(y,std::min(y1,y2)));
    ivec2 max = ivec2(std::max(x,std::max(x1,x2)), std::max(y,std::max(y1,y2)));
    min.clamp(ivec2(scene.width, scene.height), ivec2(0,0));
    max.clamp(ivec2(scene.width, scene.height), ivec2(0,0));

    for (int j = min.y; j <= max.y; j++) {
        for (int i = min.x; i <= max.x; i++) {
            float areaABP = signedArea(vec2((float)x, (float)y), vec2((float)x1, (float)y1), vec2((float)i, (float)j));
            float areaBCP = signedArea(vec2((float)x1, (float)y1), vec2((float)x2, (float)y2), vec2((float)i, (float)j));
            float areaCAP = signedArea(vec2((float)x2, (float)y2), vec2((float)x, (float)y), vec2((float)i, (float)j));
            bool AB = areaABP >= 1.0f;
            bool BC = areaBCP >= 1.0f;
            bool CA = areaCAP >= 1.0f;
            if (AB == BC && BC == CA) {
                scene.image[i][j] = color;
            }
        }
    }
}

void tglDrawTriangle(ivec2 a, ivec2 b, ivec2 c, screen& scene) {
    ivec2 min = ivec2(std::min(a.x,std::min(b.x,c.x)), std::min(a.y,std::min(b.y,c.y)));
    ivec2 max = ivec2(std::max(a.x,std::max(b.x,c.x)), std::max(a.y,std::max(b.y,c.y)));
    min.clamp(ivec2(scene.width, scene.height), ivec2(0,0));
    max.clamp(ivec2(scene.width, scene.height), ivec2(0,0));
    for (int j = min.y; j <= max.y; j++) {
        for (int i = min.x; i <= max.x; i++) {
            float areaABP = signedArea(vec2((float)a.x, (float)a.y), vec2((float)b.x, (float)b.y), vec2((float)i, (float)j));
            float areaBCP = signedArea(vec2((float)b.x, (float)b.y), vec2((float)c.x, (float)c.y), vec2((float)i, (float)j));
            float areaCAP = signedArea(vec2((float)c.x, (float)c.y), vec2((float)a.x, (float)a.y), vec2((float)i, (float)j));
            bool AB = areaABP >= 1.0f;
            bool BC = areaBCP >= 1.0f;
            bool CA = areaCAP >= 1.0f;
            if (AB == BC && BC == CA) {
                scene.image[i][j] = color;
            }
        }
    }
}

void tglDrawTriangle(vec3 a, vec3 b, vec3 c, screen& scene) {
    ivec2 min = ivec2(std::min(a.x,std::min(b.x,c.x)), std::min(a.y,std::min(b.y,c.y)));
    ivec2 max = ivec2(std::max(a.x,std::max(b.x,c.x)), std::max(a.y,std::max(b.y,c.y)));
    min.clamp(ivec2(scene.width, scene.height), ivec2(0,0));
    max.clamp(ivec2(scene.width, scene.height), ivec2(0,0));
    for (int j = min.y; j <= max.y; j++) {
        for (int i = min.x; i <= max.x; i++) {
            float areaABP = signedArea(vec2((float)a.x, (float)a.y), vec2((float)b.x, (float)b.y), vec2((float)i, (float)j));
            float areaBCP = signedArea(vec2((float)b.x, (float)b.y), vec2((float)c.x, (float)c.y), vec2((float)i, (float)j));
            float areaCAP = signedArea(vec2((float)c.x, (float)c.y), vec2((float)a.x, (float)a.y), vec2((float)i, (float)j));
            float totalArea = areaABP + areaBCP + areaCAP;
            float invAreaSum = 1 / totalArea;
            vec3 weights(areaBCP * invAreaSum, areaCAP * invAreaSum, areaABP * invAreaSum);
            bool AB = areaABP >= 1.0f;
            bool BC = areaBCP >= 1.0f;
            bool CA = areaCAP >= 1.0f;
            float depth = weights.dot(vec3(a.z,b.z,c.z),weights)
            if (AB == BC && BC == CA && scene.depthBuffer[i][j] > depth) {
                scene.image[i][j] = color;
                scene.depthBuffer[i][j] = depth;
            }
        }
    }
}

void tglResetDraw(screen& scene) {
    scene.image = std::vector(scene.width,std::vector(scene.height,ivec3(0,0,0)));
}

void tglDrawScreen(screen scene) {
    std::cout << "\033[H";
    scene.print();
}