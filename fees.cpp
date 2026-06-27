#include <iostream>
#include <string>

int main(){
    int id;
    char room_type;
    int creit_hours;
    char grad_stat;
    double acc_fee;

    std::cout<<"Enter your id(eg.3456): "<<std::endl;
    std::cin>>id;
    std::cout<<"Enter room type(A or R): "<<std::endl;
    std::cin>>room_type;
    std::cout<<"Enter total credit hours for this semester: "<<std::endl;
    std::cin>>creit_hours;
    std::cout<<"Enter graduation status(Y or N): "<<std::endl;
    std::cin>>grad_stat;

    if(room_type == 'A'){
        acc_fee = 1000000;
    }else if(room_type == 'R'){
        acc_fee = 500000;
    }else{
        std::cout<<"Invalid choice"<<std::endl;
        return 1;
    }
    
    

    return 0;
}