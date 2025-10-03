#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string rps[] = {"Rock", "Paper", "Scissors"};
string random_choice;
string user_rsp;


void select_rsp()
{
    while (true) {
        cout << "Pick ROCK, PAPER or SCISSORS: ";
        cin >> user_rsp;
        // transform(user_rsp.begin(), user_rsp.end(), user_rsp.begin(), ::toupper);
        for (int i=0; i<user_rsp.length(); i++) {
            // detect lowercase chars
            // "asdasdsa" - actually array of characters
            if (user_rsp[i] >= 'a') {
                int offset = user_rsp[i] - 'a';
                user_rsp[i] = 'A' + offset;
            }
        }
        if (user_rsp != "ROCK" && user_rsp != "PAPER" && user_rsp != "SCISSORS") {
            cout << "Invalid input. Try again. " << endl;
            continue;
        }
        cout << "Your choice: " << user_rsp << endl;;
        break;
    }


}

void win_check()
{
    while (true) {
        select_rsp();
        if (user_rsp == random_choice) {
            cout << "Opponent's choice: " << random_choice << endl;
            cout << "Go again." << endl;
        }
        else {

            if ((user_rsp == "SCISSORS" && random_choice == "ROCK")||
                (user_rsp == "ROCK" && random_choice == "PAPER") ||
                (user_rsp == "PAPER" && random_choice == "SCISSORS")) {
                cout << "Opponent's choice: " << random_choice << endl;
                cout << "You lose." << endl;

                break;
            }
            cout << "Opponent's choice: " << random_choice << endl;
            cout << "You win." << endl;
            break;
        }
    }

}

void random_choice_rps() {
    srand(time(0));
    const int rand_index = rand() % 3;
    random_choice = rps[rand_index];
    transform(random_choice.begin(), random_choice.end(), random_choice.begin(), ::toupper);
}


int main()
{
    random_choice_rps();
    cout << random_choice << endl;
    win_check();
    return 0;
}