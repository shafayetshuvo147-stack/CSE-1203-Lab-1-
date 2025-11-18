#include<iostream>
#include<cmath>
using namespace std;

class Triangle
{ 
    private:
        double edge1;
        double edge2;
        double edge3;
        double area;
    public:
        void setEdges(double a, double b, double c)
        {
           edge1 = a;
           edge2 = b;
           edge3 = c;
        }
        void calculate_area()
        {
           double s =  (edge1+ edge2 + edge3) / 2.0;
           area = sqrt(s * (s - edge1) * (s - edge2) * (s - edge3));
        }
        double get_area() const
        {
           return area;
        }
};
int main(){
    Triangle t1,t2,t3;
    t1.setEdges(3,4,5);
    t2.setEdges(6,8,10);
    t3.setEdges(5,12,13);

    t1.calculate_area();
    t2.calculate_area();
    t3.calculate_area();

    cout << "area of the triangle: " << t1.get_area() << endl;
    cout << "area of the triangle: " << t2.get_area() << endl;
    cout << "area of the triangle: " << t3.get_area() << endl;

    cout << "total area: " << t1.get_area() + t2.get_area() + t3.get_area() << endl;
    return 0;
}