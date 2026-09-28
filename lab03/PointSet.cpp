#include "PointSet.h"
#include <iostream>
#include <random>
#include <algorithm>

using namespace std;

PointSet::PointSet(int n)
{
    this->n = n;

    random_device rd;
    mt19937 mt(rd());
    uniform_int_distribution<int> dist(0, M);

    while (points.size() < n)
    {
        int x = dist(mt);
        int y = dist(mt);

        bool mar_van = false;
        for (int i = 0; i < points.size(); ++i)
        {
            if (points[i].getX() == x && points[i].getY() == y)
            {
                mar_van = true;
                break;
            }
        }

        if (!mar_van)
        {
            points.push_back(Point(x, y));
        }
    }

    computeDistances();
}

void PointSet::computeDistances()
{
    distances.clear();
    for (int i = 0; i < n; ++i)
    {
        for (int j = i + 1; j < n; ++j)
        {
            distances.push_back(points[i].distanceTo(points[j]));
        }
    }
}

double PointSet::maxDistance() const
{
    if (distances.size() == 0)
    {
        return 0.0;
    }
    double max = distances[0];
    for (int i = 1; i < distances.size(); ++i)
    {
        if (distances[i] > max)
        {
            max = distances[i];
        }
    }
    return max;
}

double PointSet::minDistance() const
{
    if (distances.size() == 0)
    {
        return 0.0;
    }
    double min = distances[0];
    for (int i = 1; i < distances.size(); ++i)
    {
        if (distances[i] < min)
        {
            min = distances[i];
        }
    }
    return min;
}

int PointSet::numDistances() const
{
    return n * (n - 1) / 2;
}

void PointSet::printPoints() const
{
    for (int i = 0; i < points.size(); ++i)
    {
        cout << "(" << points[i].getX() << ", " << points[i].getY() << ") ";
    }
    cout << endl;
}

void PointSet::printDistances() const
{
    for (int i = 0; i < distances.size(); ++i)
    {
        cout << distances[i] << " ";
    }
    cout << endl;
}

bool compareX(const Point& a, const Point& b)
{
    return a.getX() < b.getX();
}

bool compareY(const Point& a, const Point& b)
{
    return a.getY() < b.getY();
}

void PointSet::sortPointsX()
{
    sort(points.begin(), points.end(), compareX);
}

void PointSet::sortPointsY()
{
    sort(points.begin(), points.end(), compareY);
}

void PointSet::sortDistances()
{
    sort(distances.begin(), distances.end());
}

int PointSet::numDistinctDistances()
{
    sortDistances();
    if (distances.size() == 0)
    {
        return 0;
    }
    int count = 1;
    for (int i = 1; i < distances.size(); ++i)
    {
        if (distances[i] != distances[i - 1])
        {
            count++;
        }
    }
    return count;
}