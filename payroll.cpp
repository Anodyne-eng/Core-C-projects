#include <iostream>
#include <string>

int main(){
    int rank;
    std::string name;
    float hours_worked;
    float overtime_hours;
    double monthly_salary;
    double bonus;
    std::cout<<"Enter your name: "<<std::endl;
    getline(std::cin,name);

    std::cout<<"1. CEO"<<std::endl;
    std::cout<<"2. Personal Assistant"<<std::endl;
    std::cout<<"3.Manager"<<std::endl;
    std::cout<<"4. Clerk"<<std::endl;
    std::cout<<"Enter rank in company: ";
    std::cin >> rank;
    
    std::cout<<"How many hours did you work?"<<std::endl;
    std::cin>>hours_worked;

    if(rank == 1){
        monthly_salary = 100000/12;
    }else if(rank == 2){
        monthly_salary = 20000/12; 
    }else if(rank == 3){
        monthly_salary = 40000/12;
    }else if(rank == 4){
        monthly_salary = 60000/12;
    }else{
        std::cout<<"Invalid rank"<<std::endl;
        return 1;
    }

    if(rank == 1){
        bonus = 0;
    }else if(hours_worked > 40){
        overtime_hours = hours_worked - 40;
        bonus = overtime_hours * 100;
    }else{
        bonus = 0;
    }

    double incomeTax = 0.04 * monthly_salary;
    double SSNIT = 0.07 * monthly_salary;
    int welfare = 100;

    double Deductions = incomeTax + SSNIT + welfare;
    double total_salary = monthly_salary + bonus;
    
    std::cout<<"_____________Google Deepmind______________"<<std::endl;
    std::cout<<"Name: "<< name <<std::endl;
    std::cout<<"Monthly Salary: £"<< monthly_salary <<std::endl;
    std::cout<<"Bonus: £"<< bonus <<std::endl;
    std::cout<<"Income Tax: £"<< incomeTax <<std::endl;
    std::cout<<"SNNIT: £"<< SSNIT <<std::endl;
    std::cout<<"Welfare: £"<< welfare <<std::endl;
    std::cout<<"Total Salary: £"<< total_salary <<std::endl;
    std::cout<<"Remaining Salary: £"<< total_salary - Deductions <<std::endl;

    return 0;
}