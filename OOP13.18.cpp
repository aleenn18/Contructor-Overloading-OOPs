#include<iostream>
#include<math.h> 
using namespace std;

class Area {
private:
    double radius, a, b, c, length, width;

public:
    // Constructor for Circle
    Area(double r) {
        radius = r;
        cout << "The Area of Circle is " << 3.14 * radius * radius << endl;
    }

    // Constructor for Square (Using a different signature to avoid ambiguity)
    // In C++, you cannot have two constructors with the same parameter types.
    // We use a static method or different parameter types to differentiate.
    Area(int l) {
        length = l;
        cout << "The Area of Square is " << length * length << endl;
    }

    // Constructor for Rectangle
    Area(int l, int w) {
        length = l;
        width = w;
        cout << "The Area of Rectangle is " << length * width << endl;
    }

    // Constructor for Triangle 
    Area(int x, int y, int z) {
        a = x;
		 b = y;
		  c = z;
        int s = (a + b + c) / 2.0;
        int result = sqrt(s * (s - a) * (s - b) * (s - c));
        
            cout << "The Area of Triangle is " << result << endl;
    }
};

int main() {
    Area cir(17.9);       // Calls Circle (double)
    Area sq(5);          // Calls Square (int)
    Area rec(20.0, 30.0); // Calls Rectangle
    Area tri(10.0, 20.0, 25.0); // Calls Triangle (Note: sides 10,20,60 are impossible)

    return 0;
}

