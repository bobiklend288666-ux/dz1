#include <iostream>
#include <windows.h>
using namespace std;

int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    cout << "=====  ЗАДАНИЕ 1 =====" << endl;

    cout << "1.1 P(x) - простое число: ";
    for (int x = 1; x <= 10; x++) {
        if (x >= 2) {
            bool prime = true;
            for (int i = 2; i < x; i++) {
                if (x % i == 0) {
                    prime = false;
                    break;
                }
            }
            if (prime) cout << x << " ";
        }
    }

    cout << "\n1.2 Q(x) - делиться на 3: ";
    for (int x = 1; x <= 10; x++) {
        if (x % 3 == 0) cout << x << " ";
    }

    cout << "\n1.3 R(x) - x >= 7: ";
    for (int x = 1; x <= 10; x++) {
        if (x >= 7) cout << x << " ";
    }
    cout << "\n\n===== ЗАДАНИЕ 2 =====" << endl;

    for (int task = 1; task <= 5; task++) {
        cout << "2." << task << ": ";
        for (int x = 1; x <= 10; x++) {
            bool P = (x % 2 == 0);
            bool Q = (x > 6);
            bool result = false;

            switch (task) {
            case 1: result = P && Q; break;
            case 2: result = P || Q; break;
            case 3: result = !P; break;
            case 4: result = !Q; break;
            case 5: result = !(P && Q); break;
            }

            if (result) cout << x << " ";
        }
        cout << endl;
    }
    cout << "\n===== ЗАДАНИЕ 3 =====" << endl;

    for (int task = 1; task <= 5; task++) {
        cout << "3." << task << ": ";

        for (int x = -10; x <= 10; x++) {
            bool P = (x > 0);
            bool Q = (x * x < 25);
            bool R = (x % 4 == 0);
            bool result = false;

            switch (task) {
            case 1: result = P && Q; break;
            case 2: result = P || R; break;
            case 3: result = !P && Q; break;
            case 4: result = (P || Q) && R; break;
            case 5: result = !(P && Q && R); break;
            }

            if (result) cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}