#include <iostream>
using namespace std;

int main(){
    int numbers[20];
    int number;
    int last_pos;

    cout<<"Enter any random 20 numbers of your choice :"<<endl;
    for(int i=0; i<20; i++){
        cin>>numbers[i];
    }

    cout<<"Enter a number to show its last occurrence :";
    cin>>number;

    for(int i=0; i<20; i++){
        if(numbers[i] == number){
            last_pos = i + 1;
        }
    }

    cout<<"The last occurrence of " <<number<< " is at the position " <<last_pos<<endl;
    return 0;
}