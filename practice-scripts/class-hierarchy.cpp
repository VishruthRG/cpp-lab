#include<iostream>

class Shape {
    
    
    public:
        virtual double area() = 0;
        virtual double perimeter() = 0;
        virtual ~Shape() = default;
};

class Square : public Shape {
    private:
        double side;
    public:
    explicit Square(int a) {
        side = a;
    }
    double area() override {
        return side * side;
    }
    double perimeter() override {
        return 4 * side;
    }
};


class Circle : public Shape {
    private:
        double radius;
    public:
    explicit Circle(int r) {
        radius = r;
    }
    double area() override {
        return 3.14 * radius * radius;
    }
    double perimeter() override {
        return 6.28 * radius;
    }
};

int main() {

    Square s(5);
    Circle c(10);

    std::cout << "Area of square: " << s.area() << "\n";
    std::cout << "Perimeter of circle: " << c.perimeter() << "\n";

}