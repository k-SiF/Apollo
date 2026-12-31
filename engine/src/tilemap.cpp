#include <apollo/tilemap.h>
#include <iostream>
#include <fstream>
#include <json.hpp>
using json = nlohmann::json;

namespace apollo {
    Tilemap loadTiledMap(const std::string &path, Resources &res) {
        std::ifstream file(path);
        try {
            json map = json::parse(file);
            for (const auto& layer : map.at("layers")) {
                if (layer.at("type") != "tilelayer") continue;
                std::string name = layer.at("name");
                
                
            }
        } catch (const json::parse_error& e) {
            std::cout << "Failed to parse map " << path << ": " << e.what() << std::endl;
        }
        return Tilemap();
    }

    UVRect apollo::Tilemap::uvForGid(uint32_t gid) const {
        return UVRect();
    }
    
    glm::vec2 apollo::Tilemap::tileCenterWorld(int x, int y) const {
        return glm::vec2();
    }
    
    void apollo::Tilemap::draw(Renderer &renderer, Camera &cam) {

    }
}
