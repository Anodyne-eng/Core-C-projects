#include <iostream>
#include <string>

using namespace std;

int main(){
    int sales[10];
    int i;
    double largestScale, sum, average;
    cout<<"Enter 10 double values :"<<endl;
    
    for (i=0; i < 10; i++){
        cout<<"Element"<<i+1<<": ";
       cin>>sales[i]; 
    }

    cout<<"The values you entered were: \n";
    for (i=0; i<10; i++){
        cout<<sales[i]<<" \n";
    }
    sum = 0.0;
    for(i=0; i < 10; i++){
        sum += sales[i];
    }
    cout<<"Sum: "<<sum<<endl;
    
    average = sum/10;
    cout<<"The average for the input values is: "<<average<<endl;

    // An algorithm to search for the largest value
    int maxIndex = 0;
    for (i=1; i<10; i++){
        if(sales[maxIndex] < sales[i]){
            maxIndex = i;
        }    
    }
    int largestSale = sales[maxIndex];
    cout<<"Largest sale in the array is: "<<largestSale;
    cout<<" and it has the index "<<i;
    return 0;
}