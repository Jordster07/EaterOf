#include"eaterof.h"

int main() {
    EaterOf<int> intEater;
    EaterOf<double> doubleEater;
    EaterOf<string> stringEater;

    intEater.eat(10);
    doubleEater.eat(10.5);
    stringEater.eat("10");

    cout << "Int Eater burps: " << intEater.burp() << endl;
    cout << "Double Eater burps: " << doubleEater.burp() << endl;
    cout << "String Eater burps: " << stringEater.burp() << endl;

    return 0;
}
