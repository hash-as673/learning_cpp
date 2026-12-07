#include <iostream>

int main () {

    std::cout<<"Enter rectangle width and height: ";
    int width {};
    int height {};
    std::cin>>width>>height;

    int perimeter {2 * (width + height)};
    int area {width * height};

    std::cout<<"Perimeter: "<<perimeter<<'\n';
    std::cout<<"Area: "<<area<<'\n';

    return 0;
}
