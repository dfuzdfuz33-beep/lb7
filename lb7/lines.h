#ifndef LINES_H
#define LINES_H

#include <exception>

struct Line {
    double A;
    double B;
    double C;
};

class EmptyException {};

class ParamException {
public:
    double d;
    ParamException(double value) : d(value) {}
};

class LineException : public std::exception {
    double d;
public:
    LineException(double value) : d(value) {}
    const char* what() const noexcept override {
        return "LineException: d = 0";
    }
};

bool exists1(const Line& L1, const Line& L2);
bool exists2(const Line& L1, const Line& L2) throw();
bool exists3(const Line& L1, const Line& L2) throw(std::logic_error);
bool exists4(const Line& L1, const Line& L2) throw(LineException);

#endif // LINES_H

