#include <iostream>
using namespace std;

class Rectangle {

public:
    double width;
    double height;
    Rectangle(double w, double h) : width(w), height(h) {}

    double area() const { return width * height; }

    bool isSquare() const { return width == height; }

    Rectangle operator+(const Rectangle& other) const {
        double newWidth = width + other.width;
        double newHeight = height + other.height;
        return Rectangle(newWidth, newHeight);
    }

    Rectangle operator*(int scale) const {
        double newWidth = width * scale;
        double newHeight = height * scale;
        return Rectangle(newWidth, newHeight);
    }

    void checkSquare() const {
        if (isSquare())
            std::cout << "This rectangle is a square.\n";
        else
            std::cout << "This rectangle is not a square.\n";
    }
};

int main() {
    Rectangle rect1(4.0, 4.0);
    Rectangle rect2(3.0, 5.0);

    Rectangle combined = rect1 + rect2;
    std::cout << "Combined area of rect1 and rect2: " << combined.area() << std::endl;

    int scale = 3;
    Rectangle rect3 = rect1 * scale;
    std::cout << "Area of rect3 after scaling: " << rect3.area() << std::endl;

    rect1.checkSquare();
    rect2.checkSquare();
    rect3.checkSquare();

    return 0;
}

