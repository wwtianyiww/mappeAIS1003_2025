#ifndef MAPPE_RENDERER_HPP
#define MAPPE_RENDERER_HPP
#include <threepp/threepp.hpp>
#include <memory>
#include <unordered_map>

class GameObject;
class Transform;

class Renderer {
    public:
    explicit Renderer(int width = 1024, int height = 768);
    bool initialize();
    void render();
    bool shouldClose();
    void createMeshForObject(GameObject* gameObject, const threepp::Color& color);
    void updateMeshTransform(GameObject* gameObject);
    void removeMesh(GameObject* gameObject);
    threepp::Canvas& getCanvas();
    void resetCamera();
    void updateCameraTarget(const threepp::Vector3& position, const threepp::Vector3& offset);


    private:
    void setupLight();
    std::shared_ptr<threepp::Mesh> createMesh(const threepp::Color& color, float size = 1.0f);


    std::unique_ptr<threepp::Canvas> canvas_;
    threepp::GLRenderer::Parameters params_;

    std::shared_ptr<threepp::Scene> scene_;
    std::shared_ptr<threepp::PerspectiveCamera> camera_;


    // Map GameObjects to their visual meshes
    std::unordered_map<GameObject*, std::shared_ptr<threepp::Mesh>> meshMap_;

    // Ground plane mesh
    std::shared_ptr<threepp::Mesh> ground_;

    // Window dimensions
    int width_;
    int height_;

    // Camera defaults
    static constexpr float DEFAULT_CAMERA_FOV = 75.0f;
    static constexpr float DEFAULT_CAMERA_NEAR = 0.1f;
    static constexpr float DEFAULT_CAMERA_FAR = 1000.0f;

};





#endif //MAPPE_RENDERER_HPP