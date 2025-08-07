#pragma once
#include <string>

namespace Chess {
    struct PieceInfo {
        std::string name;       // e.g., "rook", "king"
        std::string color;      // "white" or "black"
        std::string location;   // e.g., "e2"
        bool isCaptured = false;
    };
}
