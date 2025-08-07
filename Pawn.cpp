#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <regex>
#include <string>
#include <stdlib.h>
#include "Piece.h"

using std::cout;
using std::string;
using std::endl;
using std::map;
using std::vector;

namespace Chess 
{
    void Pawn(const string& startPos, const string& pieceColor){

    }

    map<string, string> getPossibleMoves(const map<string, string>& boardState) {
        string currentLocation = "a2";
        string color = "white";
        std::regex pattern("^.{2}2$");

        map<string, string> possibleMoves;

        if(regex_match(currentLocation, pattern) && color=="white"){
            

        }


    }


}