#pragma once
#include <string>
#include <sstream>

using namespace std;

class Alcohol
{
public:
    class Liquid
    {
    private:
        string name;
        double density;
        static int count; 

    public:
        Liquid();
        Liquid(string name, double density);
        Liquid(const Liquid& other);
        ~Liquid();

        static int getCount() { return count; } 

        string getName() const { return name; }
        double getDensity() const { return density; }

        bool setName(string name);
        bool setDensity(double density);

        friend ostream& operator << (ostream&, const Liquid&);
        friend istream& operator >> (istream&, Liquid&);

        Liquid& operator = (const Liquid&);
        operator string() const;

        Liquid& operator ++();
        Liquid& operator --();
        Liquid operator ++(int);
        Liquid operator --(int);
    };

private:
    Liquid liquid;
    double strength;
    static int count;

public:
    Alcohol();
    Alcohol(Liquid liquid, double strength);
    Alcohol(const Alcohol& other);
    ~Alcohol();

    static int getCount() { return count; } 

    double getStrength() const { return strength; }
    Liquid getLiquid() const { return liquid; }

    void changeName(string newName) { liquid.setName(newName); }
    bool changeDensity(double newDensity) { return liquid.setDensity(newDensity); }

    bool setStrength(double strength);
    bool setLiquid(Liquid liquid);

    friend ostream& operator << (ostream&, const Alcohol&);
    friend istream& operator >> (istream&, Alcohol&);

    Alcohol& operator = (const Alcohol&);
    operator string() const;

    Alcohol& operator ++();
    Alcohol& operator --();
    Alcohol operator ++(int);
    Alcohol operator --(int);
};

