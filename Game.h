#pragma once
#include <iostream>
#include <map>
#include <string>
#include <vector>

#include "Player.h"
#include "Piece.h"
#include "Position.h"
#include "PieceInfo.h"

using std::cout;
using std::string;
using std::endl;
using std::map;
using std::vector;

namespace Chess 
{
    class Game
    {
        public:
            // Initialize all pieces on the board
            void initiatePlay(string playerColor, string playerName);

            // draw current state of board
            void drawCurrentState() const;

            // State
            void changeTurn();

            bool getCheck();
            bool getCheckmate();

            /* execute move from user input from player class */
            bool makeMove(Position from, Position to);
            bool isValidMove(Position from, Position to);

            void initializeBoard();  // Separate from initiatePlay
            bool isGameOver();

        protected:
            // Position -> {playerName, pieceType, pieceID}
            
            map<Position, PieceInfo> pieceLUT;
            // Example:
            // {"a1": {"player1", "rook", 0}, "e1": {"player1", "king", 0}}
            // {"a8": {"player2", "rook", 0}, "e8": {"player2", "king", 0}}

            /* Stores currently selected piece */
            PieceInfo* currentSelectedPiece;

            /* {"TRUE","username"} or {"FALSE","username"} */
            vector<Player> playerCheckStatus;

            string currentPlayerTurn;
            /* {"username","color"} */
            vector<Player> players;

            PieceInfo getPieceAt(Position pieceLocation) const;

        private:
            /* after turn over and current active player changes the current piece states will be examined to check if either king is in check or checkmate then if true the setter for the respective state will be called to set the player in check or checkmate */
            bool isCheck();
            void setCheck(bool state);

            bool isCheckmate();
            void setCheckmate(bool state);

    };
}