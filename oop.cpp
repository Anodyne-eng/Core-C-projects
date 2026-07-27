#include <iostream>
#include <string>
#include <cctype>  // For std::isalpha and std::isspace

 // Abstraction 
// A class instantly and automatically becomes abstract the moment you give it at least
// one pure virtual function (a function ending in = 0).
// Think of = 0 as a trigger. As soon as the compiler sees it, it flips a switch and says,
// "Okay, this class is now abstract. No one is allowed to create an object directly from it.
class AskForPromotion{
    public:
        // Pure virtual function: This makes the class abstract
        //Any class inheriting from this must write its own rules for this method.
    virtual void RequestPromotion() = 0;
    virtual ~AskForPromotion(){}  //ensures that an object's derived-class destructor is 
    //called when deleting it through a base-class pointer
};

class Employee : public AskForPromotion{
private:
    std::string Name = "Unknown";
    std::string Company = "Unknown";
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
    
        int getAge(){
            return Age;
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

    // Implementation of abstraction
    void RequestPromotion() override{
        if(Age >= 30 && Name != "Unknown" && Company != "Unknown" ){
            std::cout<< "Your request is being processed by management. You will be notified of the decision soon." << std::endl;
        }else{
            std::cout<< "Sorry, you are not eligible for promotion at this time." <<std::endl;
            std::cout<< "Eligibility requirements: Age >= 30, Name and Company must be valid entries." << std::endl;
            }    
        }
    };

    class Manager : public Employee{
        private:
            double budget_limit = 0.00;
        public:
            Manager(std::string name, std::string company, int age, double budget)
                : Employee(name, company, age){
                    setbudget_limit(budget);
                }

            void setbudget_limit(double budget){
                if(budget >= 0.00){
                    budget_limit = budget;
                }else{
                    std::cout << "Error: Budget cannot be negative. \n";
                }
            }

            void ApproveBudget(double amount){
                if(amount <= budget_limit){
                    std::cout << "Budget of $" << amount << " approved by manager.\n";
                } else {
                    std::cout << "Requires Executive Approval!\n";
                }
            }

            //// --- POLYMORPHISM AT WORK ---
            // Overriding the promotion request specifically for a Manager's criteria!
            void RequestPromotion() override{
                if(getAge() >= 30 && getName() != "Unknown" && getCompany() != "Unknown" ){
                    std::cout<< "Your request is being processed by management. You will be notified of the decision soon." << std::endl;
                }
            }
    };
int main(){
    // Variables for employee
    std::cout<<"=== Enter Employee Details ===\n";
    std::string empName;
    std::string empCompany;
    int empAge = 0;
    

    std::cout <<"Enter Employee's Name: ";
    std::getline(std::cin,empName);

    std::cout<<"Enter Company Name: ";
    std::getline(std::cin,empCompany);

    std::cout<<"Enter Age: ";
    std::cin>> empAge;


    std::cout<<"=== Enter ManagerDetails ===\n";
    // Variables for manager
    std::string mngrName;
    std::string mngrCompany;
    int mngrAge = 0;
    double mngrBudget = 0.00;

    std::cout <<"Enter Manager's Name: ";
    std::getline(std::cin,mngrName);

    std::cout<<"Enter Company Name: ";
    std::getline(std::cin,mngrCompany);

    std::cout<<"Enter Age: ";
    std::cin>> mngrAge;

    std::cout <<"Enter Manager's Budget Limit: ";
    std::cin >> mngrBudget;

    Employee employee1(empName, empCompany, empAge);

    Manager manager1(mngrName, mngrCompany, mngrAge, mngrBudget);
    manager1.Talk();

std::cout << "\n-----------Budget Approval Request-----------\n";    
manager1.ApproveBudget(5000.00);

std::cout << "\nResulting Employee Profile:\n";
employee1.Talk();

std::cout << "\n-----------Promotion Request Status-----------\n";
employee1.RequestPromotion();

    return 0;

}