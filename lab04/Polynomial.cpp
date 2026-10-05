//
// Created by nimro on 10/5/2026.
//

#include "Polynomial.h"

Polynomial::Polynomial(int degree, const double coefficients[])
{
    this->capacity = degree + 1;
    this->coefficients = new double[this->capacity];
    for (int i = 0; i < this->capacity; ++i)
    {
        this->coefficients[i] = coefficients[i];
    }
}

Polynomial::Polynomial(const Polynomial &that)
{
    this->capacity = that.capacity;
    this->coefficients = new double[this->capacity];
    for (int i = 0; i < this->capacity; ++i)
    {
        this->coefficients[i] = that.coefficients[i];
    }
}

Polynomial::~Polynomial()
{
    delete [] coefficients;
}

int Polynomial::degree() const
{
    int seged = this->capacity - 1;
    int i = 0;
    while (seged > 0 && this->coefficients[i] == 0.0)
    {
        seged--;
        i++;
    }
    return seged;
}

double Polynomial::evaluate(double x) const
{
    double eredmeny = 0.0;
    for (int i = 0; i < this->capacity; ++i)
    {
        eredmeny = eredmeny * x + this->coefficients[i];
    }
    return eredmeny;
}

Polynomial Polynomial::derivative() const
{
    // Ha konstans polinom (csak 1 elem van a tömbben)
    if (this->capacity <= 1)
    {
        double zeroTomb[] = {0.0};
        return Polynomial(0, zeroTomb);
    }

    int ujCapacity = this->capacity - 1;
    double *derivaltTomb = new double[ujCapacity];

    for (int i = 0; i < ujCapacity; ++i)
    {
        int kitevo = (this->capacity - 1) - i;
        derivaltTomb[i] = this->coefficients[i] * kitevo;
    }

    Polynomial eredmeny(ujCapacity - 1, derivaltTomb);
    delete[] derivaltTomb;
    return eredmeny;
}

double Polynomial::operator[](int index) const
{
    if (index < 0)
    {
        return -1;
    }
    if (index >= this->capacity)
    {
        return -2;
    }
    return this->coefficients[capacity - index - 1];
}

Polynomial operator-(const Polynomial &a)
{
    double *negativTomb = new double[a.capacity];
    for (int i = 0; i < a.capacity; ++i)
    {
        negativTomb[i] = -a.coefficients[i];
    }
    Polynomial eredmeny(a.capacity - 1, negativTomb);
    delete[] negativTomb;
    return eredmeny;
}

Polynomial operator+(const Polynomial &a, const Polynomial &b)
{
    int maxFok = (a.degree() > b.degree()) ? a.degree() : b.degree();
    int ujKapacitas = maxFok + 1;
    double *osszegTomb = new double[ujKapacitas]();

    for (int i = 0; i < ujKapacitas; ++i)
    {
        int kitevo = maxFok - i;
        double ertekA = 0.0;
        double ertekB = 0.0;

        int indexA = (a.capacity - 1) - kitevo;
        if (indexA >= 0 && indexA < a.capacity)
        {
            ertekA = a.coefficients[indexA];
        }

        int indexB = (b.capacity - 1) - kitevo;
        if (indexB >= 0 && indexB < b.capacity)
        {
            ertekB = b.coefficients[indexB];
        }

        osszegTomb[i] = ertekA + ertekB;
    }

    Polynomial eredmeny(maxFok, osszegTomb);
    delete[] osszegTomb;
    return eredmeny;
}

Polynomial operator-(const Polynomial &a, const Polynomial &b)
{
    return a + (-b);
}

Polynomial operator*(const Polynomial &a, const Polynomial &b)
{
    int ujFok = a.degree() + b.degree();
    int ujKapacitas = ujFok + 1;
    double *szorzatTomb = new double[ujKapacitas]();

    for (int i = 0; i < a.capacity; ++i)
    {
        int kitevoA = (a.capacity - 1) - i;

        for (int j = 0; j < b.capacity; ++j)
        {
            int kitevoB = (b.capacity - 1) - j;
            int osszKitevo = kitevoA + kitevoB;
            int celIndex = ujFok - osszKitevo;

            if (celIndex >= 0 && celIndex < ujKapacitas)
            {
                szorzatTomb[celIndex] += a.coefficients[i] * b.coefficients[j];
            }
        }
    }

    Polynomial eredmeny(ujFok, szorzatTomb);
    delete[] szorzatTomb;
    return eredmeny;
}

ostream &operator<<(ostream &out, const Polynomial &what)
{
    for (int i = 0; i < what.capacity; ++i)
    {
        int kitevo = (what.capacity - 1) - i;
        double a = what.coefficients[i];

        if (a == 0 && what.capacity > 1)
        {
            continue;
        }

        if (a > 0 && i > 0)
        {
            out << "+";
        }

        out << a;

        if (kitevo > 0)
        {
            out << "x^" << kitevo << " ";
        }
    }
    return out;
}