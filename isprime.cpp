#include <iostream>
#include <cmath>
int main(){
    int num;

    std::cout << "Enter a number to check whether it's prime or not: " << std::endl;
    std::cin >> num;

    if(num <= 1){std::cout<< "Not a prime"<< std::endl; return 0;}
    for(int i = 2; i <= std::sqrt(num); i++){
        if(num % i == 0){
            std::cout<<"Not a prime"<< std::endl;
            return 0;
        }
        
    }
    std::cout<<"It's prime"<< std::endl;
    return 0;
}