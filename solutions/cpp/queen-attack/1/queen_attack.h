#pragma once
#include <utility>
#include <stdexcept>
#include <cmath>

namespace queen_attack {
    using Queen = std::pair<int, int>;

    class chess_board {
        private:
            Queen m_white;
            Queen m_black;
        public:
            chess_board(Queen white, Queen black);
            bool can_attack() const;
            Queen white() const;
            Queen black() const;
    };

}  // namespace queen_attack
