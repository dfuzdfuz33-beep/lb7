#include <iostream>
#include "lines.h"

using namespace std;

bool exists1(const Line& L1, const Line& L2) {
    double d = L1.A * L2.B - L2.A * L1.B;
    if (d == 0) throw runtime_error("std::runtime_error: d = 0");
    return true;
}

bool exists2(const Line& L1, const Line& L2) throw() {
    double d = L1.A * L2.B - L2.A * L1.B;
    if (d == 0) throw EmptyException();
    return true;
}

bool exists3(const Line& L1, const Line& L2) throw(logic_error) {
    double d = L1.A * L2.B - L2.A * L1.B;
    if (d == 0) throw logic_error("logic_error: d = 0");
    return true;
}

bool exists4(const Line& L1, const Line& L2) throw(LineException) {
    double d = L1.A * L2.B - L2.A * L1.B;
    if (d == 0) throw LineException(d);
    return true;
}

int main() {
    Line L1 = { 1, 2, 3 };
    Line L2 = { 2, 4, 6 };

    try { cout << "exists1: " << exists1(L1, L2) << endl; }
    catch (exception& e) { cout << e.what() << endl; }

    try { cout << "exists2: " << exists2(L1, L2) << endl; }
    catch (EmptyException&) { cout << "EmptyException" << endl; }

    try { cout << "exists3: " << exists3(L1, L2) << endl; }
    catch (logic_error& e) { cout << e.what() << endl; }

    try { cout << "exists4: " << exists4(L1, L2) << endl; }
    catch (LineException& e) { cout << e.what() << endl; }

    return 0;
}
