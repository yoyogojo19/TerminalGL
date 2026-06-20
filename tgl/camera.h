#pragma once
#include <iostream>
#include "../maths/tglm.h"

vec3 campos();
vec3 camdir();
vec3 front(0.0f,0.0f,1.0f);
vec3 up(0.0f,1.0f,0.0f);
vec3 right(1.0f,0.0f,0.0f);

mat3 tglCamRotationMatX(float angle) {
    return mat3(
        1.0f, 0.0f, 0.0f,
        0.0f, cos(angle), -sin(angle),
        0.0f, sin(angle), cos(angle)
    );
}

mat3 tglCamRotationMatY(float angle) {
    return mat3(
        cos(angle), 0.0f, sin(angle),
        0.0f, 1.0f, 0.0f,
        -sin(angle), 0.0f, cos(angle)
    );
}

mat3 tglCamRotationMatZ(float angle) {
    return mat3(
        cos(angle), -sin(angle), 0.0f,
        sin(angle), cos(angle), 0.0f,
        0.0f, 0.0f, 1.0f
    );
}

void tglRotateCam(vec3 rot) {
    camdir += rot;
    mat3 RX = tglCamRotationMatX(camdir.x);
    mat3 RY = tglCamRotationMatY(camdir.y);
    mat3 RZ = tglCamRotationMatZ(camdir.z);
    front = RZ * RY * RX * vec3(0.0f, 0.0f, 1.0f);
    up = RZ * RY * RX * vec3(0.0f, 1.0f, 0.0f);
    right = RZ * RY * RX * vec3(1.0f, 0.0f, 0.0f);
}

mat4 tglCamLocalToWorldMat() {
    return mat4(
        right.x, up.x, front.x, pos.x,
        right.y, up.y, front.y, pos.y,
        right.z, up.z, front.z, pos.z,
        0.0f, 0.0f, 0.0f, 1.0f
    );
}

void tglMoveCam(vec3 pos) {
    campos += pos;
}

vec3 tglProjectPoint(vec3 v, float fov, int screenW, int screenH) {
    vec4 vert = tglCamLocalToWorldMat() * vec4(v.x, v.y, v.z, 0.0f);
    vec3 world_vertex = vec3(vert.x,vert.y,vert.z);
    vec2 numPixels = vec2(screenW, screenH);
    float screenHeight_world = tan(fov / 2) * 2;
    float pixelPerWorldUnits = numPixels.y / screenHeight_world / world_vertex.z;
    vec2 pixelOffset = vec2(world_vertex.x, world_vertex.y) * pixelPerWorldUnits;
    vec2 vertex_screen = numPixels / 2 + pixelOffset;
    return vec3(vertex_screen.x, vertex_screen.y, world_vertex.z);
}