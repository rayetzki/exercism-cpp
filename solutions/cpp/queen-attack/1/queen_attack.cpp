#include "queen_attack.h"

namespace queen_attack {
    chess_board::chess_board(Queen white, Queen black) { 
        if (
            (white.first >= 8 || white.second >= 8 || black.first >= 8 || black.second >= 8) ||
            (white.first < 0 || white.second < 0 || black.first < 0 || black.second < 0) ||
            (white.first == black.first && white.second == black.second)
        ) {
            throw std::domain_error("Invalid argument");
        }

        m_white = white;
        m_black = black;
    }

    bool chess_board::can_attack() const {
        return (
            (m_white.first == m_black.first) ||
            (m_white.second == m_black.second) ||
            std::abs(m_white.first - m_black.first) == abs(m_white.second - m_black.second)
        );
    }

    Queen chess_board::white() const {
        return m_white;
    }

    Queen chess_board::black() const {
        return m_black;
    }
}  // namespace queen_attack
