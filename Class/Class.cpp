#include <iostream>
#include <string>
#include <limits>
#include "RunningShoes.h"

using namespace std;

void printCard(Shoes& shoes) {
    cout << shoes.describe() << '\n';
}

int main() {
    string name1, surface1, name2, surface2;
    int runs1, runs2;

    cout << "Enter shoes name, count of runs, surface type: ";

    getline(cin, name1);
    cin >> runs1;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, surface1);

    getline(cin, name2);
    cin >> runs2;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, surface2);

  
    RunningShoes first(name1, runs1, surface1);
    RunningShoes second(name2, runs2, surface2);

    first.recordRun();

    cout << "Syrface type: " << first.getSurfaceType() << ", "
        << second.getSurfaceType() << '\n';

    printCard(first);
    printCard(second);

    return 0;
}