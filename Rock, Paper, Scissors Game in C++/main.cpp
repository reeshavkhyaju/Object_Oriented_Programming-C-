#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>
using namespace std;

void welcome_user(){
    cout << "Welcome to Rock, Paper, Scissors!\n";
}

string get_user_input(string valid_choices[3]) {
    string user_choice;
    while (true){
        cout << "Enter rock, paper, or scissors: \n";
        cin >> user_choice;

        for (int i = 0; i < user_choice.length(); ++i) {
            user_choice[i] = tolower(user_choice[i]);
        }

        bool is_valid_choice = false;

        for (int i = 0; i < 3; ++i) {
            if (user_choice == valid_choices[i]) {
                is_valid_choice = true;
                break;
            }
        }

        if (is_valid_choice) {
            break;
        }
        cout << "Oops! That's not a valid move. Please enter rock, paper, or scissors.\n";
    }
    return user_choice;
}

string get_computer_choice(string valid_choices[3]) {
    srand(time(NULL));
    return valid_choices[rand() % 3];
}

string determine_winner(string user_choice, string computer_choice){
    string result = "";
    if (user_choice == computer_choice) {
        result = "Draw!";
    } else if ((user_choice == "rock") && (computer_choice == "scissors")) {
        result = "You win!";
    } else if ((user_choice == "scissors") && (computer_choice == "paper")) {
        result = "You win!";
    } else if ((user_choice == "paper") && (computer_choice == "rock")) {
        result = "You win!";
    } else {
        result = "You lose!";
    }

    return result;
}

int main() {
    welcome_user();

    string play_again = "yes";

    string valid_choices[] = {"rock", "paper", "scissors"};

    int player_score = 0;
    int computer_score = 0;

    while(play_again == "yes") {
        string user_choice = get_user_input(valid_choices);

        cout << "You chose: " << user_choice << "\n";

        string computer_choice = get_computer_choice(valid_choices);

        cout << "Computer chose: " << computer_choice << "\n";

        string result = determine_winner(user_choice, computer_choice);

        cout << result << "\n";

        if (result == "You win!") {
            player_score++;
        } else if (result == "You lose!") {
            computer_score++;
        }

        cout << "Do you want to play again? (yes/no): ";

        cin >> play_again;
    }

    cout << "Your score: " << player_score << "\n";
    cout << "Computer score: " << computer_score << "\n";

    return 0;
}

// int main() {
//     welcome_user();

//     string play_again = "yes";

//     string valid_choices[] = {"rock", "paper", "scissors"};

//     while(play_again == "yes") {
//         string user_choice = get_user_input(valid_choices);

//         cout << "You chose: " << user_choice << "\n";

//         string computer_choice = get_computer_choice(valid_choices);

//         cout << "Computer chose: " << computer_choice << "\n";

//         string result = determine_winner(user_choice, computer_choice);

//         cout << result << "\n";

//         cout << "Do you want to play again? (yes/no): ";

//         cin >> play_again;
//     }

//     cout << "Thanks for playing!\n";

//     return 0;
// }