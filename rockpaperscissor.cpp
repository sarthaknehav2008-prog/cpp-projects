#include <iostream>
#include <array>
#include <ctime>
std::string choice(){
std::array<std::string,3> rps = {"Rock","Paper","Scissor"};
srand(time(NULL));
return rps[rand()%3];
}
std::string compare(std::string,std::string);
int main(){
    std::string choose;
   std::cout << "choose Rock/Paper/Scissor : ";
   std::cin >> choose;

   if(choose == "Rock" && choice() == "Scissor"){
      std::cout<<"You win !!!";
   }else if(choose == "Paper" && choice() == "Rock"){
     std::cout<<"You win !!!";
   }else if(choose == "Scissor" && choice() == "Paper"){
     std::cout<<"You win !!!";
   }else if(choose == choice()){
    std::cout << "it's a tie :<";
   }else{
    std::cout << "YOU LOSEEEEEE !!!!!! XD XD XD XD XD";
   }
   
   return 0;

}
