// Replace ___ with your code

#include <iostream>
using namespace std;

class Triangle {   
    public:

        int base;
        int height;
        
        // constructor to initialize radius
        Triangle(int b, int h) : base(b), height(h) {}
  
        // calculate area
        double calculate_area() {
            double area = (base * height) / 2.0;
            return area;
        }
};

int main() {
    
    // get input values for bases and height
    int base, height;    
    cin >> base;
    cin >> height;

    // create object of Triangle with arguments base and height
    Triangle triangle1(base, height);
  
    // call the function to compute area
    double area = triangle1.calculate_area();
    cout << area << endl;

    return 0;
}