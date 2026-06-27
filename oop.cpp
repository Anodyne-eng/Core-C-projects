#include <iostream>
#include <string>

class Employee{
private:
    std::string Name;
    std::string Company;
    int Age = 0;
// Getters and setters(access modifiers)
public:
    void setName(std::string name){
        if(name.empty() || name.length() < 2 || name.length() > 50){
            std::cout<<"Error: Name must be between 2 and 50 characters.\n";
            return;
        }

        // Text validation(Ensuring it only contains letters and spaces)
        for (char c : name){
            if (!std::isalpha(c) && !std::isspace(c)){
                std::cout<<"Error: Name contains invalid characters.\n";
                return;
            }
        }
        Name = name;
    }
    std::string getName(){
        return Name;
    }
    void setCompany(std::string company){
        if(!company.empty() && company.length() >= 2 && company.length() <= 50){
            Company = company;
        }else{
            std::cout<<"Error: Company name must be between 2 and 50 characters\n";
        }
    }    
    std::string getCompany(){
        return Company;
    }
    void setAge(int age){
        if(age >= 18 && age <= 100 && age >= Age){
            Age = age; 
        }else{
            std::cout<<"Error: Invalid age entry (" << age << "). Age ramain unchanged\n";
        }
    }  

    void Talk(){
        std::cout<<"Hello. My name is "<< Name << std::endl;
        std::cout<<"I am an employee of "<< Company << std::endl;
        std::cout<<"I am " << Age << " years old"<< std::endl;
    }
    //Contructor(They don't need any return value)
    //Once you create your own constructor the default is disabled
    Employee(std::string name, std::string company, int age){
        setName(name);         // Passes inputName through my rules
        setCompany(company);   // Passes inputCompany through validation
        setAge(age);           // Passes inputAge through the age-boundary rules
    }
};
int main(){
    std::string inputName;
    std::string inputCompany;
    int inputAge = 0;

    std::cout<<"Enter Employee Name: ";
    std::getline(std::cin, inputName);

    std::cout<<"Enter Company Name: ";
    std::getline(std::cin,inputCompany);

    std::cout<<"Enter Age: ";
    std::cin>> inputAge;

    Employee employee1(inputName, inputCompany, inputAge);

std::cout << "\nResulting Employee Profile:\n";
employee1.Talk();
}