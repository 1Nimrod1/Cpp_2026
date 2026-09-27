//
// Created by Nimrod on 9/27/2026.
//

#include "Point.h"
#include <iostream>
#include <cmath>
#include <fstream>
#include <random>
#include <utility>
#include <ctime>
#include <algorithm>

using namespace std;

Point::Point(int x, int y) {
    if (x >= 0 && x <= 2000 && y >= 0 && y <= 2000) {
        this->x = x;
        this->y = y;
    } else {
        this->x = 0;
        this->y = 0;
    }
}

int Point::getX() const {
    return x;
}

int Point::getY() const {
    return y;
}

void Point::print() const {
    cout << "(" << x << ", " << y << ")" << endl;
}

double distance(const Point& a, const Point& b) {
    int dx = a.getX() - b.getX();
    int dy = a.getY() - b.getY();
    return sqrt(dx * dx + dy * dy);
}

bool isSquare(const Point& a, const Point& b, const Point& c, const Point& d) {
    double d1 = distance(a, b);
    double d2 = distance(b, c);
    double d3 = distance(c, d);
    double d4 = distance(d, a);
    double diag1 = distance(a, c);
    double diag2 = distance(b, d);

    if (d1 > 0 && d1 == d2 && d2 == d3 && d3 == d4 && diag1 == diag2) {
        return true;
    }
    return false;
}

void testIsSquare(const char* filename) {
    ifstream in(filename);
    if (!in) {
        cerr << "Error opening file: " << filename << endl;
        return;
    }

    int x0, y0, x1, y1, x2, y2, x3, y3, seged=1;
    while (in >> x0 >> y0 >> x1 >> y1 >> x2 >> y2 >> x3 >> y3) {
        Point a1(x0, y0);
        Point a2(x1, y1);
        Point a3(x2, y2);
        Point a4(x3, y3);

        cout<< seged << ".sor: ";
        if (isSquare(a1, a2, a3, a4)) {
            cout << "It's a square" << endl;
        } else {
            cout << "It's NOT a square" << endl;
        }
        seged++;
    }
}

Point* createArray(int numPoints) {
    Point* array = new Point[numPoints];
    std::random_device dev;
    std::mt19937 rng(dev());
    std::uniform_int_distribution<> dis(1, 2000);

    for (int i = 0; i < numPoints; ++i) {
        int x = dis(dev);
        int y = dis(dev);
        array[i] = Point(x, y);
        array[i].print();
    }
    return array;
}

void printArray(Point* points, int numPoints){
    for (int i = 0; i < numPoints; ++i) {
        points[i].print();
    }
}

pair<Point, Point> closestPoints(Point* points, int numPoints){
    if (numPoints < 2) {
        throw std::invalid_argument("Irjon be legalabb 2 pontot");
    }

    double minDistance = distance(points[0], points[1]);
    pair<Point, Point> closestPair(points[0], points[1]);

    for (int i = 0; i < numPoints; ++i) {
        for (int j = i + 1; j < numPoints; ++j) {
            double currentDistance = distance(points[i], points[j]);
            if (currentDistance < minDistance) {
                minDistance = currentDistance;
                closestPair = make_pair(points[i], points[j]);
            }
        }
    }
    return closestPair;
}

pair<Point, Point> farthestPoints(Point* points, int numPoints) {
    if (numPoints < 2) {
        throw std::invalid_argument("Irjon be legalabb 2 pontot");
    }

    double maxDistance = distance(points[0], points[1]);
    pair<Point, Point> farthestPair(points[0], points[1]);

    for (int i = 0; i < numPoints; ++i) {
        for (int j = i + 1; j < numPoints; ++j) {
            double currentDistance = distance(points[i], points[j]);
            if (currentDistance > maxDistance) {
                maxDistance = currentDistance;
                farthestPair = make_pair(points[i], points[j]);
            }
        }
    }
    return farthestPair;
}

bool compareByX(const Point& a, const Point& b) {
    return a.getX() < b.getX();
}

void sortPoints(Point* points, int numPoints) {
    std::sort(points, points + numPoints, compareByX);
    printArray(points, numPoints);
}

void deletePoints(Point* points) {
    delete[] points;
}