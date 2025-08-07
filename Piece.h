#pragma once
#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <algorithm>

#include "ChessBoard.h"
#include "PieceInfo.h"

namespace Chess
{
    class Piece 
    {
    protected:
        PieceInfo info;

    public:
        // Constructor (optional, can be called from derived classes)
        Piece(const std::string& name, const std::string& color, const std::string& location)
        {
            info.name = name;
            info.color = color;
            info.location = location;
            info.isCaptured = false;
        }

        virtual ~Piece() = default;

        // Getters and setters
        virtual std::vector<std::string> getValidMoves(const std::map<std::string, Piece*>& boardState) const = 0;

        std::string getLocation() const { return info.location; }
        void setLocation(const std::string& newLoc) { info.location = newLoc; }

        std::string getColor() const { return info.color; }
        std::string getName() const { return info.name; }

        bool getIsCaptured() const { return info.isCaptured; }
        void setIsCaptured(bool state) { info.isCaptured = state; }

        virtual bool isMoveValid(const std::string& moveLoc, const std::map<std::string, Piece*>& boardState)
        {
            std::vector<std::string> valid = getValidMoves(boardState);
            return std::find(valid.begin(), valid.end(), moveLoc) != valid.end();
        }

        virtual void displayMoveMap(const std::map<std::string, Piece*>& boardState) const = 0;


        virtual char getSymbol() const = 0;
    };
}
