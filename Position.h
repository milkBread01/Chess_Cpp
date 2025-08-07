#pragma once
#include <iostream>
#include <map>
#include <string>
#include <vector>

using std::cout;
using std::string;
using std::endl;
using std::map;
using std::vector;

namespace Chess 
{
    struct Position {
        int row; // 0–7
        int col; // 0–7

        bool operator<(const Position& other) const {
            return (row < other.row) || (row == other.row && col < other.col);
        }

        bool operator==(const Position& other) const {
            return row == other.row && col == other.col;
        }
    };
}