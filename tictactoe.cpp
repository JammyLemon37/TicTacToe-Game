// tictactoe.cpp
#include <iostream>
#include <string>
#include <vector>
#include "tttfunctions.hpp"

int main (void)
{
    // initialises data structure for player answers and sets out the plain board state
    std::vector<char> x_and_o_configuration(9);
    std::string current_board = " _________________\n"
                                "|     |     |     |\n"
                                "|  0  |  1  |  2  |\n"                     
                                "|_____|_____|_____|\n"
                                "|     |     |     |\n"
                                "|  3  |  4  |  5  |\n"
                                "|_____|_____|_____|\n"
                                "|     |     |     |\n"
                                "|  6  |  7  |  8  |\n"
                                "|_____|_____|_____|\n";

    std::cout << current_board.size() << "\n";
    
    // initiliasing variables for players choice of square to play and constants for 'X' and 'O'
    const char PLAYER1CHAR = 'X';
    const char PLAYER2CHAR = 'O';
    int player1choice = 0;
    int player2choice = 0;
    char x_or_o_wins; 

    while (x_or_o_wins != 'X' && x_or_o_wins != 'O')
    {
        // prints board in its current state
        print_board(current_board);

        // takes player selection (there is a seperate function to take the selection for player 1 and player 2)
        player1choice = take_player1_selection();
        x_and_o_configuration[player1choice] = PLAYER1CHAR;
        current_board = update_board(current_board, PLAYER1CHAR, player1choice);
        x_or_o_wins = check_for_winner(x_and_o_configuration);

        print_board(current_board);

        player2choice = take_player2_selection();
        x_and_o_configuration[player2choice] = PLAYER2CHAR;
       current_board = update_board(current_board, PLAYER2CHAR, player2choice);

        x_or_o_wins = check_for_winner(x_and_o_configuration);
    }

    winner_message(x_or_o_wins);
    return 0;
}
