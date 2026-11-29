#pragma once

#include <raylib.h>

namespace lilyCraft {

    class Camera {
    public:
        void cameraUpdate();
        Camera3D getCamera() const;

    private:
        // Raylib camera
        Camera3D camera = {};

        // Camera state
        Vector3 position = { 0.0f, 2.0f, 4.0f };
        Vector3 up = { 0.0f, 1.0f, 0.0f };
        Vector3 target = { 0.0f, 2.0f, 0.0f };

        // Camera settings
        float fovy = 60.0f;
        CameraProjection projection = CAMERA_PERSPECTIVE;

        // FPS rotation
        float yaw = 0.0f;
        float pitch = 0.0f;
    };

}
