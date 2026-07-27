#include <iostream>
#include <iomanip>
using namespace std;
//Program to find the average test score and output the average
//test score and all the test scores that are less than the
//average test score.
int main(){
    double scores[5];
    double average;
    int i;

    cout << fixed << showpoint << setprecision(2);
    cout<<"Enter 5 test scores: \n";
    for (i=0; i<5; i++){
        cout<<"Score "<<i+1<<": ";
        cin>>scores[i];
    }

    double sum =0.0;
    for (i=0; i<5; i++){
        sum += scores[i];
    }

    average = sum/5;

    cout<<"===========Results==============\n";
    cout<<"Input Scores: ";
    for (i=0; i<5; i++){
        cout<<scores[i]<<" ";
    }
    cout<<"\nTotal scores: "<<sum<<"\n";
    cout<<"Average: "<<average<<endl;

    cout<<"Scores less than average: \n";
    for(i=0; i<5; i++){
        if(scores[i] < average){
            cout<<scores[i]<<"\n";
        }
    }

    
    return 0;
}