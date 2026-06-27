#include <iostream>
#include <cmath>

int main(){
    int count = 0;
    int sum = 0;
    int num = 2;

    std::cout<<"The first 100 prime numbers are: "<< std::endl;

    while(count < 100){
        bool isPrime = true;

        for(int i = 2; i <= std::sqrt(num) ; i++){
            if(num % i == 0){
                isPrime = false;
                break;
            }
        }

        if(isPrime){
            std::cout<< num <<" ";
            sum += num;
            count += 1;
        }
        num++;
    }
double average = sum / 100.0;
std::cout<<"\nAverage: " << average << std::endl;

    return 0;
}