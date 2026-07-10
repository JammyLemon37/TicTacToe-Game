// tttfunctions.cpp
#include <iostream> 
#include <string>
#include <vector>

void print_board(std::string board)
{
    std::cout << "Current Board Layout:\n" << board << "\n";
}

int take_player1_selection()
{
    int player_number; 
    do
    {
        std::cout << "Player 1 Enter the number where you'd like to place your X: ";
        std::cin >> player_number;
    } while (player_number < 0 || player_number > 8);
    return player_number;
}

int take_player2_selection()
{
    int player_number; 
    do
    {
        std::cout << "Player 2 Enter the number where you'd like to place your O: ";
        std::cin >> player_number;
    } while (player_number < 0 || player_number > 8);
    return player_number;
}

std::string update_board(std::string board, const char letter, int playerchoice)
{
       for (int i = 0; i < board.size(); i++)
    {
        if (board[i] == ('0' + playerchoice))
        {
            board[i] = (char) letter;
        }
    }
    return board;
} 

char check_for_winner(std::vector<char> config)
{         
    if (((config[0] == 'X') && (config[1] == 'X') && (config[2] == 'X')) // vertical win conditions
       || ((config[3] == 'X') && (config[4] == 'X') && (config[5] == 'X'))
       || ((config[6] == 'X') && (config[7] == 'X') && (config[8] == 'X'))
       || ((config[0] == 'X') && (config[3] == 'X') && (config[6] == 'X')) // horizontal win conditions
       || ((config[1] == 'X') && (config[4] == 'X') && (config[7] == 'X'))
       || ((config[2] == 'X') && (config[5] == 'X') && (config[8] == 'X'))
       || ((config[0] == 'X') && (config[4] == 'X') && (config[8] == 'X')) // diagonal win conditions
       || ((config[2] == 'X') && (config[4] == 'X') && (config[6] == 'X')))
       {
            return 'X';
       }
    else if (((config[0] == 'O') && (config[1] == 'O') && (config[2] == 'O')) // vertical win conditions
       || ((config[3] == 'O') && (config[4] == 'O') && (config[5] == 'O'))
       || ((config[6] == 'O') && (config[7] == 'O') && (config[8] == 'O'))
       || ((config[0] == 'O') && (config[3] == 'O') && (config[6] == 'O')) // horizontal win conditions
       || ((config[1] == 'O') && (config[4] == 'O') && (config[7] == 'O'))
       || ((config[2] == 'O') && (config[5] == 'O') && (config[8] == 'O'))
       || ((config[0] == 'O') && (config[4] == 'O') && (config[8] == 'O')) // diagonal win conditions
       || ((config[2] == 'O') && (config[4] == 'O') && (config[6] == 'O')))
       {
            return 'O';
       }
    else
    {
        return 'b';
    }

}

void winner_message (char x_or_o)
{
        if (x_or_o == 'X')
    {
        std::cout << "Congratulations! Player 1 is the winner!\n";
    }
    else if (x_or_o == 'O')
    {
        std::cout << "Congratulations! Player 2 is the winner!\n";
    }
}