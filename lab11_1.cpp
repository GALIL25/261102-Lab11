#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
using namespace std;

int main() {
    const string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    const int numGrades = sizeof(grades) / sizeof(grades[0]);

    srand(static_cast<unsigned int>(time(0)));

    cout << "Press Enter 3 times to reveal your future.\n";
    for (int i = 0; i < 3; i++) {
        cin.get();
    }

    string grade = grades[rand() % numGrades];
    cout << "You will get " << grade << " in this 261102.\n";

    return 0;
}