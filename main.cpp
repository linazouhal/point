#include <iostream>
#include "Point.h"
using namespace std;


int main() {
    Point p1(8, 3);
    Point p2(1, 4);
    float D = p1.distance(p2);

    cout << "point p1 =";
    p1.afficher();

    cout << "point p2 =";
    p2.afficher();

    cout << "la distance entre p1 et p2 est" << D << endl;



}