#include "Triad.h"
#include <iostream>
#include <sstream>
#include <iomanip>
#include <stdexcept>

using namespace std;

//  Реалізація класу Triad
Triad::Triad() : first(0), second(0), third(0) {}
Triad::Triad(double f, double s, double t) : first(f), second(s), third(t) {}
Triad::Triad(const Triad& o) : first(o.first), second(o.second), third(o.third) {}

double Triad::getFirst()  const { return first; }
double Triad::getSecond() const { return second; }
double Triad::getThird()  const { return third; }

void Triad::setFirst(double f) { first = f; }
void Triad::setSecond(double s) { second = s; }
void Triad::setThird(double t) { third = t; }

void Triad::Init(double f, double s, double t) {
    setFirst(f); setSecond(s); setThird(t);
}

void Triad::Read() {
    double f, s, t;
    cout << "Enter first:  "; cin >> f;
    cout << "Enter second: "; cin >> s;
    cout << "Enter third:  "; cin >> t;
    Init(f, s, t);
}

string Triad::toString() const {
    ostringstream oss;
    oss << "(" << first << ", " << second << ", " << third << ")";
    return oss.str();
}

void Triad::Display() const { std::cout << toString() << std::endl; }

bool Triad::isGreaterThan(const Triad& o) const {
    if (first != o.first)  return first > o.first;
    if (second != o.second) return second > o.second;
    return third > o.third;
}
bool Triad::isEqualTo(const Triad& o) const {
    return first == o.first && second == o.second && third == o.third;
}
bool Triad::isLessThan(const Triad& o)       const { return o.isGreaterThan(*this); }
bool Triad::isGreaterOrEqual(const Triad& o)  const { return isGreaterThan(o) || isEqualTo(o); }
bool Triad::isLessOrEqual(const Triad& o)     const { return isLessThan(o) || isEqualTo(o); }
bool Triad::isNotEqual(const Triad& o)        const { return !isEqualTo(o); }


//  Реалізація вкладеного класу Triad::Time
//  Тепер Triad повністю визначений — вказівник можна розіменовувати

void Triad::Time::validate(double h, double m, double s) {
    if (h < 0 || h > 23) throw invalid_argument("Hours must be in [0, 23]");
    if (m < 0 || m > 59) throw invalid_argument("Minutes must be in [0, 59]");
    if (s < 0 || s > 59) throw invalid_argument("Seconds must be in [0, 59]");
}

// Конструктори — виділяємо пам'ять під Triad
Triad::Time::Time()
    : value(new Triad(0, 0, 0)) {
}

Triad::Time::Time(double h, double m, double s)
    : value(new Triad(0, 0, 0)) {
    validate(h, m, s);
    value->Init(h, m, s);
}

Triad::Time::Time(const Triad& t)
    : value(new Triad(t)) {
    validate(t.getFirst(), t.getSecond(), t.getThird());
}

// Конструктор копіювання — глибоке копіювання
Triad::Time::Time(const Time& o)
    : value(new Triad(*o.value)) {
}

// Деструктор — звільняємо пам'ять
Triad::Time::~Time() {
    delete value;
}

double Triad::Time::getHours()   const { return value->getFirst(); }
double Triad::Time::getMinutes() const { return value->getSecond(); }
double Triad::Time::getSeconds() const { return value->getThird(); }
Triad  Triad::Time::getValue()   const { return *value; }

void Triad::Time::setHours(double h) {
    validate(h, getMinutes(), getSeconds());
    value->setFirst(h);
}
void Triad::Time::setMinutes(double m) {
    validate(getHours(), m, getSeconds());
    value->setSecond(m);
}
void Triad::Time::setSeconds(double s) {
    validate(getHours(), getMinutes(), s);
    value->setThird(s);
}
void Triad::Time::setValue(const Triad& t) {
    validate(t.getFirst(), t.getSecond(), t.getThird());
    *value = t;
}

void Triad::Time::Init(double h, double m, double s) {
    validate(h, m, s);
    value->Init(h, m, s);
}

void Triad::Time::Read() {
    double h, m, s;
    bool ok = false;
    while (!ok) {
        try {
            cout << "Hours   [0-23]: "; cin >> h;
            cout << "Minutes [0-59]: "; cin >> m;
            cout << "Seconds [0-59]: "; cin >> s;
            Init(h, m, s);
            ok = true;
        }
        catch (const invalid_argument& e) {
            cerr << "Error: " << e.what() << ". Try again.\n";
        }
    }
}

string Triad::Time::toString() const {
    ostringstream oss;
    oss << setfill('0')
        << setw(2) << (int)getHours() << ":"
        << setw(2) << (int)getMinutes() << ":"
        << setw(2) << (int)getSeconds();
    return oss.str();
}

void Triad::Time::Display() const {
    cout << "Time: " << toString() << endl;
}

bool Triad::Time::isGreaterThan(const Time& o)    const { return value->isGreaterThan(*o.value); }
bool Triad::Time::isLessThan(const Time& o)       const { return value->isLessThan(*o.value); }
bool Triad::Time::isEqualTo(const Time& o)        const { return value->isEqualTo(*o.value); }
bool Triad::Time::isGreaterOrEqual(const Time& o) const { return value->isGreaterOrEqual(*o.value); }
bool Triad::Time::isLessOrEqual(const Time& o)    const { return value->isLessOrEqual(*o.value); }
bool Triad::Time::isNotEqual(const Time& o)       const { return value->isNotEqual(*o.value); }