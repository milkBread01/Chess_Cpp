#pragma once
#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <algorithm>

#include "ChessBoard.h"
#include "PieceInfo.h"
#include "Piece.h"
#include "Game.h"

using std::vector;
using std::string;
using std::pair;

using std::cout;
using std::endl;
using std::cin;


namespace Chess
{
   class Player
   {
        protected:
        string username;
        string color;  // "white" or "black"

        bool isInCheck = false;
        bool isInCheckmate = false;
        bool isInStalemate = false;
        bool isTurn = false;  // True if it's this player's turn
        vector<Piece*> capturedPieces;  // Store captured pieces for this player

        public:
            Player (const string& username, const string& color)
            : username(username), color(color) {}

            // Getters
            string getUsername() const { return username; }
            string getColor() const { return color; }
            bool getIsInCheck() const { return isInCheck; }
            bool getIsInCheckmate() const { return isInCheckmate; }
            bool getIsInStalemate() const { return isInStalemate; }
            bool getIsTurn() const { return isTurn; }

            // Setters
            void setUsername(const string& newUsername) { username = newUsername; }
            void setColor(const string& newColor) { color = newColor; }
            void setIsInCheck(bool state) { isInCheck = state; }
            void setIsInCheckmate(bool state) { isInCheckmate = state; }
            void setIsInStalemate(bool state) { isInStalemate = state; }
            void setIsTurn(bool state) { isTurn = state; }

            // Capture a piece
            void capturePiece(Piece* piece) {capturedPieces.push_back(piece); }
            // Get captured pieces
            const vector<Piece*>& getCapturedPieces() const { return capturedPieces; }

            virtual std::pair<string, string> getMove() const = 0; // Pure virtual function to get the player's move
            virtual ~Player() = default; // Virtual destructor for proper cleanup of derived classes

        };

    class HumanPlayer : public Player
    {
        public:
            HumanPlayer(const string& username, const string& color)
            : Player(username, color) {}

            // Override to get move from user input
            // HumanPlayer.cpp
            std::pair<std::string, std::string> HumanPlayer::getMove() const {
                while (true) {
                    cout << "\n=== " << getUsername() << "'s Turn (" << getColor() << ") ===\n";
                    drawCurrentState(); // from Game or Board

                    cout << "Options:\n";
                    cout << "  1) Move Piece\n";
                    cout << "  2) Get Help\n";
                    cout << "  3) End Game\n";
                    cout << "Enter choice: ";

                    int choice;
                    std::cin >> choice;

                    if (choice == 1) {
                        string from, to;
                        cout << "Enter move from (e.g., e2) or 'BACK': ";
                        cin >> from;
                        if (from == "BACK") continue;

                        cout << "Enter move to (e.g., e4) or 'BACK': ";
                        cin >> to;
                        if (to == "BACK") continue;

                        return {from, to};  // Game will validate this
                    } 
                    else if (choice == 2) {
                        string piecePos;
                        while (true) {
                            cout << "Enter piece position to view possible moves or 'BACK': ";
                            cin >> piecePos;
                            if (piecePos == "BACK") break;

                            // This logic belongs in Game or Board — HumanPlayer just asks
                            Piece* p = getPieceAt(piecePos);  // Assume this returns a Piece pointer
                            if (p && p->getColor() == currentPlayer->getColor()) {
                                p->displayMoveMap(boardState); 
                            }
                            else {
                                cout << "Invalid piece or not your turn. Try again.\n";
                            }

                        }
                    } 
                    else if (choice == 3) {
                        return {"END", "END"};  // Game interprets this as end command
                    } 
                    else {
                        cout << "Invalid option. Please try again.\n";
                    }
                }
            }

    };

}












