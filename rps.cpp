#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string rps[] = {"Rock", "Paper", "Scissors"};
string random_choice;
string user_rsp;
short int user_lives = 5;
short int cpu_lives = 5;
const short int case_conversion_num = 32;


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

void random_choice_rps() {
    srand(time(0));
    const int rand_index = rand() % 3;
    random_choice = rps[rand_index];
    for (int i = 0; i < random_choice.length(); i++) {
        if (random_choice[i] >= 'a') {
            random_choice[i] -= case_conversion_num;
        }
    }
}

void win_check()
{
    while (true) {
        select_rsp();
        random_choice_rps();
        if (user_rsp == random_choice) {
            cout << "Opponent's choice: " << random_choice << endl;
            cout << "Go again." << endl;
            cout << "Lives: " << user_lives << endl;
            cout << "Cpu lives: " << cpu_lives << endl;
        }
        else {

            if ((user_rsp == "SCISSORS" && random_choice == "ROCK")||
                (user_rsp == "ROCK" && random_choice == "PAPER") ||
                (user_rsp == "PAPER" && random_choice == "SCISSORS")) {
                cout << "Opponent's choice: " << random_choice << endl;
                user_lives -= 1;
                cout << "Lives: " << user_lives << endl;
                cout << "Cpu lives: " << cpu_lives << endl;
                if (user_lives == 0) {
                    cout << "You lose." << endl;
                    break;
                }
                }

            else {
                cout << "Opponent's choice: " << random_choice << endl;
                cpu_lives -= 1;
                cout << "Lives: " << user_lives << endl;
                cout << "Cpu lives: " << cpu_lives << endl;
                if (cpu_lives == 0) {
                    cout << "You win." << endl;
                    break;
                }
            }
        }
    }

}



int main()
{
    cout << "Lives: " << user_lives << endl;
    cout << "Cpu lives: " << cpu_lives << endl;
    win_check();
    return 0;
}