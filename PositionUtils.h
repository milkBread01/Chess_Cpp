#pragma once
#include "Position.h"
#include <string>
#include <stdexcept>

using std::string;
using std::cout;
using std::endl;

namespace Chess 
{

    class PositionUtils 
    {
        public:
            // Convert from "e2" → Position{6, 4}
            static Position fromAlgebraic(const string& notation){
                if ( notation.length() !=2 ){
                    throw std::invalid_argument("Argument length Incorrect");
                }
                char letter = notation[0];
                char baseRow = notation[1];

                if (letter < 'a' || letter > 'h' || baseRow < '1' || baseRow > '8') {
                    throw std::invalid_argument("Invalid position notation: " + notation);
                }

                int col = (letter) - ('a'); // Convert 'a'-'h' to 0-7
                cout<<int(letter)<<" - "<<int('a')<<endl;

                int row = 8 - (baseRow - '0'); // Convert '1'-'8' to 0-7
                return Position{row, col};

            }

            static std::string toAlgebraic(const Position& pos) {
                if (pos.col < 0 || pos.col > 7 || pos.row < 0 || pos.row > 7) {
                    throw std::out_of_range("Invalid position values.");
                }

                char file = 'a' + pos.col;      // col 0 = 'a'
                char rank = '8' - pos.row;      // row 7 = '1'

                return std::string() + file + rank;
            }
    };
}
