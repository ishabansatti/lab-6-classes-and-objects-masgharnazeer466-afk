#include<iostream>
using namespace std;

class Box {
public:
    int length, width, height;

    Box(int l = 1, int w = 1, int h = 1) {
        length = l;
        width = w;
        height = h;
    }

    int volume() {
        return length * width * height;
    }
};

Box larger(Box a, Box b) {
    if (a.volume() > b.volume())
        return a;
    else
        return b;
}

int main() {
    Box b1(2,3,4);
    Box b2(3,3,3);

    Box result  = larger(b1, b2);

    cout << "Larger Box Dimensions: " << endl;
    cout << "Length: " << result.length << endl;
    cout << "Width: " << result.width << endl;
    cout << "Height: " << result.height << endl;

    return 0;
}