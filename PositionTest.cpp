#include <iostream>
#include <map>
#include <string>
#include <vector>

#include "Position.h"
#include "PositionUtils.h"

using namespace Chess;
using Chess::PositionUtils;
using Chess::Position;
using std::cout;
using std::endl;
using std::string;

int main() {
    try {
        string moveStr = "e2";
        cout << "Input notation: " << moveStr << endl;
        Position fromPos = PositionUtils::fromAlgebraic(moveStr);
        cout << "From: row=" << fromPos.row << ", col=" << fromPos.col << endl;

        string notation = PositionUtils::toAlgebraic(fromPos);
        cout << "Back to notation: " << notation << endl;

    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}