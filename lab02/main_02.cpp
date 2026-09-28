#include <iostream>
#include "Point.h"

using namespace std;

int main() {
    srand(time(0));
    Point p1(2, 3);
    cout << "p1( " << p1.getX() << "," << p1.getY() << ")" << endl;
    p1.print();
    Point p2(100, 200);
    cout << "p2( " << p2.getX() << "," << p2.getY() << ")" << endl;
    p2.print();
    Point* pp1 = new Point(300, 400);
    Point* pp2 = new Point(500, 1000);
    Point* pp3 = new Point(500, 400);
    Point* pp4 = new Point(300, 1000);
    cout << "pp1( " << pp1->getX() << "," << pp1->getY() << ")" << endl;
    pp1->print();
    cout << "pp2( " << pp2->getX() << "," << pp2->getY() << ")" << endl;
    pp2->print();
    cout << "pp3( " << pp3->getX() << "," << pp3->getY() << ")" << endl;
    pp3->print();
    cout << "pp4( " << pp4->getX() << "," << pp4->getY() << ")" << endl;
    pp4->print();
    cout << "Tavolsag pp1 es pp2 kozott: " << distance(*pp1, *pp2) << endl << endl;
    cout << "A pp1, pp2, pp3, pp4 pontok egy negyzetet alkotnak? " << isSquare(*pp1, *pp2, *pp3, *pp4) << endl << endl;
    cout<< "A Filebol kiolvasott pontok negyzetet alkotnak?" << endl;
    testIsSquare("../lab02/points.txt");
    cout << endl;
    cout << "10 random pontbol allo tomb: " << endl;
    Point* pointsArray = createArray(10);
    delete pp1;
    delete pp2;
    delete pp3;
    delete pp4;
    return 0;
}