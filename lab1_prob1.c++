#include<iostream>
using namespace std;
class circle
{
    private:
        double radius;
        double area;
    public:
        circle() : radius(0), area(0) {}
        void set_radius(int r)
        {
           radius = r;
        }
        void calculate_area()
        {
            area = 3.14159 * radius * radius;
        }
        double get_area() const
        {
           return area;
        }
};
int main(){
    circle c1,c2,c3;
    c1.set_radius(5);
    c2.set_radius(6);
    c3.set_radius(7);

    c1.calculate_area();
    c2.calculate_area();
    c3.calculate_area();

    cout << "area of the circle: " << c1.get_area() << endl;
    cout << "area of the circle: " << c2.get_area() << endl;
    cout << "area of the circle: " << c3.get_area() << endl;

    cout << "total area: " << c1.get_area() + c2.get_area() + c3.get_area() << endl;
    return 0;
}
