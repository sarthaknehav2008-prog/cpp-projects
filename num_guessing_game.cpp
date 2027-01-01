#include <iostream>
#include <ctime>

int main(){
    srand(time(NULL));
    int num = rand()%10 +1;
    int guess;

    if(num%2 == 0){
        std::cout<<"number is even\n";
        
    }
    else{
        std::cout<<"number is odd\n";
    }
    
    
    for(int i = 1 ; i<=5 ; i++){
        std::cout<<"enter your guess(1-10) : ";
        std::cin>>guess;

        if(guess == num){
         std::cout<<"you win\nand you took "<<i<<" attempts\n";
         break;   
        }else if((guess != num) && (i<=5) ){
            std::cout<<"guess is not correct\nyou have "<<5-i<<" chances left\n";
            continue;
        }else{
            std::cout<<"GAME OVER !!!!!\n";
        }

    }
   return 0;
}