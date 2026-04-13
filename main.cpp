#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void printSeperator() {
    cout << "------------------------------" << endl;

}

void displayHP(string name, int hp, int maxHP) {
    cout << name << ": [";
    for (int i = 0; i < 10; i++) {
        if (i < hp / 10) cout << "#";
        else cout << ".";
    }
    cout << "]  " << hp << "/" << maxHP << " HP" << endl;
}


bool isAlive(int hp) {
    return hp > 0;
}


int rollDamage(int max, int min) {
    return rand() % (max - min + 1) + min;
}

int main() {
    int playerHP = 100, monsterHP = 80;
    int round = 1;

    printSeperator();
    cout << "  BATTLE START!" << endl;
    printSeperator();

    while (isAlive(playerHP) && isAlive(monsterHP)) {
        cout << "--- Round " << round << " ---" << endl;
        displayHP("Player", playerHP, 100);
        displayHP("Monster", monsterHP, 80);

        int hit = rollDamage(8, 18);
        monsterHP -= hit;
        cout << "You deal " << hit << " damage!" << endl;

        if (!isAlive(monsterHP)) break;

        hit = rollDamage(6, 14);
        playerHP -= hit;
        cout << "Monster deals " << hit << " damage!" << endl;

        round++;
    }

    printSeperator();
    if (isAlive(playerHP)) {
        cout << "VICTORY!" << endl;
    } else {
        cout << "DEFEAT..." << endl;
    }
}