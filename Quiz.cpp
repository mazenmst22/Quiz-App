#include <iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#include<iomanip>
#include<string>
#include<stack>
using namespace std;
class Questions {
    string txt;
    string options[5];
    char correct;
public:
    Questions(string txt, string o1, string o2, string o3, string o4, string o5, char c) {
        this->txt = txt;
        options[0] = o1; options[1] = o2; options[2] = o3; options[3] = o4; options[4] = o5;
        correct = tolower(c);
    }
    bool ask() {
        cout << txt << endl;
        for (int i = 0; i < 5; i++) {
            cout << options[i] << endl;
        }
        cout << "Enter your answer: ";
        char userOption;
        cin >> userOption;
        userOption = tolower(userOption);

        if (userOption == correct) {
            cout << "Correct!\n\n";
            return true;
        }
        else {
            cout << "Wrong! The correct answer was " << correct << "\n\n";
            return false;
        }
    }
};

int main() {
    system("cls");
    cout << "===== QUIZ GAME =====" << endl << endl;

    Questions quiz[5] = {
        Questions("What is The product of: (2 % 10) * 2 - 1?",
                  "a) 2", "b) 4", "c) 10", "d) 46", "e) -1", 'b'),

        Questions("Which keyword is used to define a class in C++?",
                  "a) struct", "b) object", "c) class", "d) define", "e) cls", 'c'),

        Questions("What is the size of int in most modern systems?",
                  "a) 2 bytes", "b) 4 bytes", "c) 8 bytes", "d) depends on compiler", "e) 1 byte", 'b'),

        Questions("Which operator is used for scope resolution in C++?",
                  "a) .", "b) ->", "c) ::", "d) :", "e) #", 'c'),

        Questions("Which of these is not a loop in C++?",
                  "a) for", "b) while", "c) foreach", "d) do-while", "e) none", 'c')
    };

    int score = 0;
    for (int i = 0; i < 5; i++) {
        if (quiz[i].ask()) {
            score++;
        }
    }

    cout << "You got " << score << " out of 5 correct!" << endl;
    if (score == 5) cout << "Excellent work!" << endl;
    else if (score >= 3) cout << "Good job, keep practicing!" << endl;
    else cout << "Better luck next time!" << endl;

    return 0;
}
