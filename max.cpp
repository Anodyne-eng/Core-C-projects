#include <iostream>

int main(){
    int a = 0, b = 0, c = 0, d = 0, e = 0;
    std::cout<<"Enter five numbers: ";
    std::cin >> a >> b >> c >> d >> e;

    int maximum = a;

    if(b > maximum) {maximum = b;}
    if(c > maximum) {maximum = c;}
    if(d > maximum) {maximum = d;}
    if(e > maximum) {maximum = e;}

    std::cout << "The maximum number is: " << maximum << std::endl;
    return 0;
}