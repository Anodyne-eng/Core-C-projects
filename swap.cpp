#include <iostream>
using namespace std;

int main(){
    //Declaring variables 
    int x;
    int y;
    int temp;
    cout<<"Enter a value for x :"; 
    cin>> x;
    cout<<"Enter a value for y: ";
    cin>> y;

    temp = x;
    x = y;
    y = temp;

    cout<<"The swapped value of x is "<<x<<endl;
    cout<<"The swapped value of y is "<<y<<endl;
    return 0;
}