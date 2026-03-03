#include <iostream>
#include "Triad.h"

using namespace std;

void showTriadCmp(const Triad& a, const Triad& b) {
    cout << "a = " << a.toString() << endl;
    cout << "b = " << b.toString() << endl;
    cout << "isGreaterThan    : " << boolalpha << a.isGreaterThan(b) << endl;
    cout << "isLessThan       : " << a.isLessThan(b) << endl;
    cout << "isEqualTo        : " << a.isEqualTo(b) << endl;
    cout << "isGreaterOrEqual : " << a.isGreaterOrEqual(b) << endl;
    cout << "isLessOrEqual    : " << a.isLessOrEqual(b) << endl;
    cout << "isNotEqual       : " << a.isNotEqual(b) << endl;
}

void showTimeCmp(const Triad::Time& t1, const Triad::Time& t2) {
    cout << "t1 = " << t1.toString() << endl;
    cout << "t2 = " << t2.toString() << endl;
    cout << "isGreaterThan    : " << boolalpha << t1.isGreaterThan(t2) << endl;
    cout << "isLessThan       : " << t1.isLessThan(t2) << endl;
    cout << "isEqualTo        : " << t1.isEqualTo(t2) << endl;
    cout << "isGreaterOrEqual : " << t1.isGreaterOrEqual(t2) << endl;
    cout << "isLessOrEqual    : " << t1.isLessOrEqual(t2) << endl;
    cout << "isNotEqual       : " << t1.isNotEqual(t2) << endl;
}

int main() {
    // 1. Triad: different creations 
    cout << "=== 1. Triad objects ===" << endl;

    Triad t1;
    t1.Init(5, 3, 7);

    Triad t2(5, 3, 9);

    Triad t3(t2);

    Triad t4;
    t4.setFirst(1); t4.setSecond(2); t4.setThird(3);

    cout << "t1 = "; t1.Display();
    cout << "t2 = "; t2.Display();
    cout << "t3 = "; t3.Display();
    cout << "t4 = "; t4.Display();

    cout << endl << "--- Triad comparisons ---" << endl;
    showTriadCmp(t1, t2); cout << endl;
    showTriadCmp(t2, t3);

    // === 2. Array Triad ===
    cout << endl << "=== 2. Array of Triad ===" << endl;
    Triad arr[3] = { Triad(1,2,3), Triad(1,2,5), Triad(2,0,0) };
    for (int i = 0; i < 3; i++)
        cout << "arr[" << i << "] = " << arr[i].toString() << endl;

    // === 3. Triad::Time objects ===
    cout << endl << "=== 3. Triad::Time objects ===" << endl;

    Triad::Time tm1;
    tm1.Init(8, 30, 0);

    Triad::Time tm2(14, 45, 20);

    Triad trTime(23, 59, 59);
    Triad::Time tm3(trTime);

    Triad::Time tm4(tm2);

    cout << "tm1 = "; tm1.Display();
    cout << "tm2 = "; tm2.Display();
    cout << "tm3 = "; tm3.Display();
    cout << "tm4 = "; tm4.Display();

    cout << endl << "--- Time comparisons ---" << endl;
    showTimeCmp(tm1, tm2);
    cout << endl;
    showTimeCmp(tm2, tm4);

    cout << endl << "=== Done ===" << endl;
    return 0;
}