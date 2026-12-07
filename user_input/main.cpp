#include<iostream>
#include<string>

int main () {

    std::cout<<"Enter a number: ";
    int num;
    std::cin>>num;

    std::cout<<"Enter something: ";
    std::string s {};
    std::getline(std::cin >> std::ws,s);

    std::cout<<"You have entered "<<num<<" and "<<s<<'\n';

    return 0;
}
