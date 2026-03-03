#pragma once
#include <string>
using namespace std;

class Triad
{
private:
    double first;
    double second;
    double third;

public:
    // Конструктори 
    Triad();
    Triad(double f, double s, double t);
    Triad(const Triad& other);

    double getFirst()  const;
    double getSecond() const;
    double getThird()  const;

    void setFirst(double f);
    void setSecond(double s);
    void setThird(double t);

    void Init(double f, double s, double t);
    void Read();
    void Display() const;
    string toString() const;

    // Методи порівняння 
    bool isGreaterThan(const Triad& other)    const;
    bool isLessThan(const Triad& other)       const;
    bool isEqualTo(const Triad& other)        const;
    bool isGreaterOrEqual(const Triad& other) const;
    bool isLessOrEqual(const Triad& other)    const;
    bool isNotEqual(const Triad& other)       const;

    //  Вкладений клас-контейнер Time
    //  (Triad* value — вказівник, бо Triad ще не завершений
    //   на момент оголошення полів Time)
    class Time {
    private:
        Triad* value;   // вказівник на тріаду (год, хв, с)

        static void validate(double h, double m, double s);

    public:
        // ── Конструктори / деструктор ─────────────────────────
        Time();
        Time(double h, double m, double s);
        Time(const Triad& t);
        Time(const Time& other);
        ~Time();

        double getHours()   const;
        double getMinutes() const;
        double getSeconds() const;
        Triad  getValue()   const;

        void setHours(double h);
        void setMinutes(double m);
        void setSeconds(double s);
        void setValue(const Triad& t);

        void Init(double h, double m, double s);
        void Read();
        void Display() const;
        string toString() const;

        bool isGreaterThan(const Time& other)    const;
        bool isLessThan(const Time& other)       const;
        bool isEqualTo(const Time& other)        const;
        bool isGreaterOrEqual(const Time& other) const;
        bool isLessOrEqual(const Time& other)    const;
        bool isNotEqual(const Time& other)       const;
    };
};