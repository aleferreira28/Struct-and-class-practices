#include <iostream>
#include <cmath>
using namespace std;

struct Point{
    int xcoord;
    int ycoord;
};
void displayPoint(Point p){
    cout << "(" << p.xcoord << ", " << p.ycoord << ")";
}
Point createPoint(int x, int y){
    Point p;
    p.xcoord=x;
    p.ycoord=y;
    return p;
}
double distancePoints(Point p){
    return sqrt((p.xcoord*p.xcoord)+(p.ycoord*p.ycoord));
}

Point addPoints(Point p1, Point p2){
    Point result;
    result.xcoord=p1.xcoord+p2.xcoord;
    result.ycoord=p1.ycoord+p2.ycoord;
    return result;
}
int main(){

    Point p1 = createPoint(3, 4);
    Point p2 = createPoint(5, 7);


    cout << "Point 1: ";
    displayPoint(p1);
    cout << endl;

    cout << "Point 2: ";
    displayPoint(p2);
    cout << endl;


    cout << "Distance of Point 1 from origin: " 
         << distancePoints(p1) << endl;


    Point sum = addPoints(p1, p2);
    cout << "Sum of points: ";
    displayPoint(sum);
    cout << endl;

    return 0;
}
