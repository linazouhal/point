// point.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Point.h"
#include <math.h>
using namespace std;



Point::Point(float x, float y)
{
    this->x = x;
    this->y = y;
}

float Point::distance(Point p)
{
    float D = sqrt(pow((p.x - x),2)+pow((p.y - y),2));

    return D;
}

void Point::afficher()
{
  cout << "(" << this->x<<","<< this->y<<")"<<endl;
}



    

