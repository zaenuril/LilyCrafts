
#include "camera.hpp"

namespace lilyCraft {

    void Camera::cameraUpdate() {
        position   = { 0.0f, 2.0f, 4.0f };
        up         = { 0.0f, 1.0f, 0.0f };
        target     = { 0.0f, 2.0f, 0.0f };
        fovy       = 60.0f;
        projection = CAMERA_PERSPECTIVE;

        camera.position   = position;
        camera.target     = target;
        camera.up         = up;
        camera.fovy       = fovy;
        camera.projection = projection;
    }

    Camera3D Camera::getCamera() const {
        return camera;
    }

}

