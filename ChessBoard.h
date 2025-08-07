#pragma once
#include <iostream>
#include <map>
#include <string>
#include <vector>
#include "Piece.h"

using std::vector;
using std::string;
using std::pair;
using std::map;

namespace Chess
{
    class ChessBoard 
    {
        public:
            // Initialize all pieces on the board
            void initiatePlay(string playerColor, string playerName);

            // draw current state of board
            void drawCurrentState() const;

            // Movement
            bool moveSelectedTo(string moveLocation);

            // State
            void setTurn();
            void changeTurn();

            bool isCheck();
            bool isCheckmate();

        protected:
            /* 
            Will contain a LUT for the pieces and their locations: {{"rook", "a1"}, {"knight", "a2"}, ... , {"pawn", "h2"} 
            will be updated by the sub classes 
            */
            pair<string,string> pieceLUT;

            /* Stores currently selected piece */
            string currentSelectedPiece;

            /* Stores current desired move location */
            string moveToLocation;

            /* {"username","color"} */
            pair<string, string> userInfo;

            void getPieceAt(string pieceLocation) const;

    };

}