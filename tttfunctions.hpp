// tttfunctions.cpp
#include <iostream>
#include <string>
#include <vector>

void print_board (std::string board);
int take_player1_selection();
int take_player2_selection();
std::string update_board(std::string board, const char letter, int playerchoice);
char check_for_winner (std::vector<char> config);
void winner_message (char x_or_o);