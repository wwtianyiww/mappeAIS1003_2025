#ifndef MAPPE_SCENE_HPP
#define MAPPE_SCENE_HPP
#include "threepp/threepp.hpp"

class Scene {
private:
    threepp::Canvas canvas;
    threepp::GLRenderer renderer;
    threepp::Scene scene;
    threepp::PerspectiveCamera camera;

public:
    Scene() : canvas("Mappe", {{"size", threepp::WindowSize{800, 600}}}),
              renderer(canvas.size()),
              camera(75, canvas.aspect()) {
        // Setup scene
    }

    void render() {
        renderer.render(scene, camera);
    }
};


#endif //MAPPE_SCENE_HPP