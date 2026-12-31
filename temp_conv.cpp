#include <iostream>

int main(){
    double temp;
    
    char unit;

    double contemp;

    std::cout<<"temperature : ";
    std::cin>>temp>>unit;
    
    switch(unit){
        case 'C' :
        case 'c' :
        unit = 'F';
        contemp  = (temp*(9.0/5.0))+32;
        std::cout<<contemp<<unit;
        break;

        case 'F' :
        case 'f' :
        unit = 'C';
        contemp = (temp-32.0)*(5.0/9.0);
        std::cout<<contemp<<unit;
        break;

        default :
        std::cout<<"please enter temperature in valid unit (F,C)"<<"\n";

    }
    
    return 0;
}