#include <iostream>
#include "Point.hpp"

int main() {
    
    Point p1;
    Point p2(2.5, 7.0);


    Point p3;
    std::cout << "Entrer les coordonnees du point (x y): ";
    std::cin >> p3;

    
    std::cout << "p1 = " << p1 << std::endl;
    std::cout << "p2 = " << p2 << std::endl;
    std::cout << "p3 = " << p3 << std::endl;

    
    Point somme = p2 + p3;
    Point diff = p2 - p3;
    std::cout << "p2 + p3 = " << somme << std::endl;
    std::cout << "p2 - p3 = " << diff << std::endl;

    
    Point a(1,2), b(1,2), c(2,1);
    std::cout << "(a == b) : " << (a == b) << std::endl;
    std::cout << "(a == c) : " << (a == c) << std::endl;

    
    Point x(9,9);
    Point y(1,2);
    y = x;
    std::cout << "y apres affectation = " << y << std::endl;

    y = y; 
    std::cout << "y apres auto-affectation = " << y << std::endl;

    return 0;
}