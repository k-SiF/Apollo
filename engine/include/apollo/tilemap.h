#pragma once

#include <apollo/resources.h>
#include <apollo/renderer.h>
#include <apollo/uvrect.h>
#include <glm/glm.hpp>
#include <string>
#include <vector>

namespace apollo {
    struct TileLayer {
        std::string name;
        std::vector<uint32_t> gids; // width * height, row major as stored in Tiled
    };

    class Tilemap {
        public:
            int width = 0, height = 0;
            float tileSize = 0.125f; 
            Texture* tileset = nullptr;
            int tileSetColumns = 0;
            int firstGid = 1;
            std::vector<TileLayer> layers;

            UVRect uvForGid(uint32_t gid) const;
            glm::vec2 tileCenterWorld(int x, int y) const;
            void draw(Renderer& renderer, Camera& cam);
    };
        
    Tilemap loadTiledMap(const std::string& path, Resources& res);
}