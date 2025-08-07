#pragma once
#include <iostream>
#include <map>
#include <string>
#include <vector>
#include "Piece.h"
#include "PieceInfo.h"

namespace Chess 
{
    class Pawn : public Piece
    {
    protected:
        static const char pieceSymbol = 'P';

    public:
        // Constructor: "pawn" is passed to the base class
        Pawn(const std::string& startPos, const std::string& pieceColor)
            : Piece("pawn", pieceColor, startPos), hasMoved(false), selected(false) {}

        // Getter for valid moves
        std::vector<std::string> getValidMoves(const std::map<std::string, Piece*>& boardState) const override;
        // Check if the move is valid
        bool isMoveValid(const std::string& moveLoc, const std::map<std::string, Piece*>& boardState) override
        {
            return Piece::isMoveValid(moveLoc, boardState);
        }

        // Selection state
        bool isSelected() const;
        void setSelected(bool state);
        void toggleSelected();

        // For display
        char getSymbol() const override { return pieceSymbol; }

    private:
        bool hasMoved;
        bool selected;

        // Optional utilities
        bool isCaptureMove(const std::string& target, const std::map<std::string, Piece*>& boardState) const;
        std::vector<std::string> moveHistory;  // store past locations if needed
    };
}
