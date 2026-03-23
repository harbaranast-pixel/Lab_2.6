#include "Alcohol.h"
#include <iostream>

using namespace std;

int Alcohol::count = 0;
int Alcohol::Liquid::count = 0;

Alcohol::Liquid::Liquid()
{
    setDensity(0);
    setName("Unknown");
    count++; 
}

Alcohol::Liquid::Liquid(string n, double d)
{
    setDensity(d);
    setName(n);
    count++;
}

Alcohol::Liquid::Liquid(const Liquid& other)
{
    name = other.name;
    density = other.density;
    count++;
}

Alcohol::Liquid::~Liquid()
{
    count--; 
}

bool Alcohol::Liquid::setName(string name)
{
    this->name = name;
    return true;
}

bool Alcohol::Liquid::setDensity(double density)
{
    if (density > 0)
    {
        this->density = density;
        return true;
    }
    else
        return false;
}

Alcohol::Liquid& Alcohol::Liquid::operator = (const Liquid& c)
{
    name = c.name;
    density = c.density;
    return *this;
}

Alcohol::Liquid::operator string () const
{
    stringstream sout;
    sout << "Name = " << name << endl;
    sout << "Density = " << density << endl;
    return sout.str();
}

ostream& operator << (ostream& out, const Alcohol::Liquid& c)
{
    out << string(c);
    return out;
}

istream& operator >> (istream& in, Alcohol::Liquid& c)
{
    string n;
    double d;
    cout << "Name = ?"; in >> n;
    cout << "Density = ?"; in >> d;
    cout << endl;
    c.setName(n);
    c.setDensity(d);
    return in;
}

Alcohol::Liquid& Alcohol::Liquid::operator ++()
{
    density++;
    return *this;
}

Alcohol::Liquid& Alcohol::Liquid::operator --()
{
    density--;
    return *this;
}

Alcohol::Liquid Alcohol::Liquid::operator ++(int)
{
    Liquid t(*this);
    density++;
    return t;
}

Alcohol::Liquid Alcohol::Liquid::operator --(int)
{
    Liquid t(*this);
    density--;
    return t;
}


Alcohol::Alcohol()
{
    setStrength(0);
    count++;
}

Alcohol::Alcohol(Liquid l, double s)
{
    setLiquid(l);
    setStrength(s);
    count++;
}

Alcohol::Alcohol(const Alcohol& c)
{
    liquid = c.liquid;
    strength = c.strength;
    count++;
}

Alcohol::~Alcohol()
{
    count--;
}

bool Alcohol::setLiquid(Liquid liquid)
{
    this->liquid = liquid;
    return true;
}

bool Alcohol::setStrength(double strength)
{
    if (strength >= 0 && strength <= 100)
    {
        this->strength = strength;
        return true;
    }
    else
        return false;
}

Alcohol& Alcohol::operator = (const Alcohol& c)
{
    liquid = c.liquid;
    strength = c.strength;
    return *this;
}

Alcohol::operator string () const
{
    stringstream sout;
    sout << "Liquid = " << liquid << endl;
    sout << "Strength = " << strength << endl;
    return sout.str();
}

ostream& operator << (ostream& out, const Alcohol& c)
{
    out << string(c);
    return out;
}

istream& operator >> (istream& in, Alcohol& c)
{
    Alcohol::Liquid l;
    double s;
    cout << "Liquid = ?" << endl; in >> l;
    cout << "Strength = ?"; in >> s;
    cout << endl;
    c.setLiquid(l);
    c.setStrength(s);
    return in;
}

Alcohol& Alcohol::operator ++()
{
    strength++;
    return *this;
}

Alcohol& Alcohol::operator --()
{
    strength--;
    return *this;
}

Alcohol Alcohol::operator ++(int)
{
    Alcohol t(*this);
    strength++;
    return t;
}

Alcohol Alcohol::operator --(int)
{
    Alcohol t(*this);
    strength--;
    return t;
}