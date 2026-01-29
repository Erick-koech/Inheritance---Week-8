#include <iostream>

class Square {
protected:
    double side;
public:
    Square() : side(0.0) {}
    explicit Square(double s) : side(s) {}
    Square(const Square&) = default;
    Square& operator=(const Square&) = default;
    virtual ~Square() {}

    double getPeri() const { return 4.0 * side; }
    virtual double getArea() const { return side * side; }

    void setSide(double s) { side = s; }
    double getSide() const { return side; }
};

class Cube : public Square {
public:
    Cube() : Square() {}
    explicit Cube(double s) : Square(s) {}
    Cube(const Cube&) = default;
    Cube& operator=(const Cube&) = default;
    ~Cube() override {}

    // Surface area of a cube
    double getArea() const override { return 6.0 * side * side; }

    // Volume of a cube
    double getVolume() const { return side * side * side; }
};

int main() {
    Square sq(3.0);
    std::cout << "Square side: " << sq.getSide()
              << ", Perimeter: " << sq.getPeri()
              << ", Area: " << sq.getArea() << '\n';

    Cube cb(2.5);
    std::cout << "Cube side: " << cb.getSide()
              << ", Surface Area: " << cb.getArea()
              << ", Volume: " << cb.getVolume() << '\n';

    return 0;
}