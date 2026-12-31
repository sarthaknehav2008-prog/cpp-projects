#include <iostream>
#include <cmath>

int main(){
    double h; //height
    double b; //base
    double c; //hypotenuse

    std::cout << "enter height ";
    std::cin >> h;
    std::cout << "\n";

    std::cout << "enter base ";
    std::cin >> b;
    std::cout << "\n";
    
    c = sqrt((pow(h,2)+pow(b,2)));
    
    std::cout<<"hypotenuse is "<< c <<"\n";

    return 0;

}