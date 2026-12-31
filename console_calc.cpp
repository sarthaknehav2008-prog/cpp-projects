#include <iostream> 

int main(){
  
  double x;
  double y;
  double z; // result
  char op ; // operator 

  std::cout<< "x : ";
  std::cin >> x;
  
  std::cout << "y :";
  std::cin >> y ;

  std::cout << "enter operator : ";
  std::cin >> op ;

  switch(op){
   
    case '+' :
    z = x+y;
    std::cout<<z<<'\n';
    break;

    case '-' :
    z = x-y ;
    std::cout<<z<<'\n';
    break;

    case '*' :
    z = x*y;
    std::cout<<z<<'\n';
    break;

    case '/' :
    z = x/y;
    std::cout<<z<<'\n';
    break;

    default :
    std::cout << "enter valid operator out of (+ , - , * , /)";
  }

  return 0;
   
}