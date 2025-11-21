#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class Tortoise {
public:
    int pos;
    Tortoise() { pos = 1; }
    void move() {
        int r = rand()%10+1;
        if(r<=5) pos += 3;
        else if(r<=7) pos -= 6;
        else pos += 1;
        if(pos<1) pos=1;
        if(pos>70) pos=70;
    }
};

class Hare {
public:
    int pos;
    Hare() { pos = 1; }
    void move() {
        int r = rand()%10+1;
        if(r<=2) ;
        else if(r<=4) pos += 9;
        else if(r==5) pos -= 12;
        else if(r<=8) pos += 1;
        else pos -= 2;
        if(pos<1) pos=1;
        if(pos>70) pos=70;
    }
};

class Race {
private:
    Tortoise t;
    Hare h;
public:
    void start() {
        cout << "BANG !!!!!\nAND THEY'RE OFF !!!!!\n";
        while(true) {
            t.move();
            h.move();
            printTrack();
            if(t.pos==70 && h.pos==70) {
                cout << ">>> IT'S A TIE !!! <<<\n";
                break;
            } else if(t.pos==70) {
                cout << ">>> TORTOISE WINS !!! <<<\n";
                break;
            } else if(h.pos==70) {
                cout << ">>> HARE WINS !!! <<<\n";
                break;
            }
        }
    }

    void printTrack() {
        for(int i=1;i<=70;i++) {
            if(i==t.pos && i==h.pos) cout << "OUCH!!!";
            else if(i==t.pos) cout << "T";
            else if(i==h.pos) cout << "H";
            else cout << "_";
        }
        cout << "\n";
    }
};

int main() {
    srand(time(0));
    Race race;
    race.start();
    return 0;
}
