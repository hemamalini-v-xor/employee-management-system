#include<iostream>
#include<string>

using namespace std;

struct Address{
    string street;
    string city;
    string state;
};

class Employee{
    private:
        int id;
        string name;
        double salary;
        Address address;

    public:
        Employee(int id, string name, double salary, string street, string city, string state ){
            this->id=id;
            this->name=name;
            this->salary=salary;
            this->address.street=street;
            this->address.city=city;
            this->address.state=state;
        }

        int getId(){
            return id;
        }

        void displayDetails(){
            cout<<"Employee ID: "<<id<<endl;
            cout<<"Employee Name: "<<name<<endl;
            cout<<"Employee salary: "<<salary<<endl;
            cout<<"Employee Address: "<<address.street<<", "<<address.city<<", "<<address.state<<endl;
            cout<<"\n";
        }

        void updateSalary(double newSalary){
            salary=newSalary;
        }

        ~Employee(){
            cout<<"Destroying Employee ID "<<id<<"\n";
        }
};

class EmployeeManagementSystem{
    private:
        Employee* employees[100];
        int count;

    public:
        EmployeeManagementSystem(){
            count=0;
        }

        void addEmployee()
        {
                if(count >= 100)
                {
                    cout << "Cannot add more employees!" << endl;
                    return;
                }

                int id;
                string name;
                double salary;
                string street, city, state;

                cout << "Enter Employee ID: ";
                cin >> id;

                if(id <= 0)
                {
                    cout << "Employee ID must be greater than 0!" << endl;
                    return;
                }

                for(int i = 0; i < count; i++)
                {
                    if(employees[i]->getId() == id)
                    {
                        cout << "Employee ID already exists!" << endl;
                        return;
                    }
                }

                cin.ignore();

                cout << "Enter Employee Name: ";
                getline(cin, name);

                if(name.empty())
                {
                    cout << "Name cannot be empty!" << endl;
                    return;
                }

                cout << "Enter Employee Salary: ";
                cin >> salary;

                if(salary <= 0)
                {
                    cout << "Salary must be greater than 0!" << endl;
                    return;
                }

                cin.ignore();

                cout << "Enter Street: ";
                getline(cin, street);

                if(street.empty())
                {
                    cout << "Street cannot be empty!" << endl;
                    return;
                }

                cout << "Enter City: ";
                getline(cin, city);

                if(city.empty())
                {
                    cout << "City cannot be empty!" << endl;
                    return;
                }

                cout << "Enter State: ";
                getline(cin, state);

                if(state.empty())
                {
                    cout << "State cannot be empty!" << endl;
                    return;
                }

                employees[count] =new Employee(id, name, salary, street, city, state);
                count++;
                cout << "Employee added successfully!" << endl;
            }

            void displayEmployees(){
                cout<<endl;
                if(count==0){
                    cout<<"No employees to display!"<<endl;
                }
                else{
                    for(int i=0; i<count; i++){
                        employees[i]->displayDetails();
                    }
                }
            }

            void searchEmployee(int id){
                for(int i=0;i<count; i++){
                    if(employees[i]->getId()==id){
                        employees[i]->displayDetails();
                        return;
                    }
                }
                cout<<"Employee not found!"<<endl;
            }

            void updateSalary(int id, double newSalary){
                for(int i=0; i<count;i++){
                    if(employees[i]->getId()==id){
                        employees[i]->updateSalary(newSalary);
                        cout<<"Salary updated successfully!"<<endl;
                        employees[i]->displayDetails();
                        return;
                    }
                }
                cout<<"Employee not found!"<<endl;
            }

        void deleteEmployee(int id){
            for(int i=0; i<count; i++){
                if(employees[i]->getId()==id){
                    delete employees[i];
                    for(int j=i; j<count-1; j++){
                        employees[j]=employees[j+1];
                    }
                    count--;
                    employees[count]=nullptr;
                    cout<<"Employee deleted successfully!"<<endl;
                    return;
                }
            }
            cout<<"Employee not found!"<<endl;
        }

        ~EmployeeManagementSystem()
        {
            for(int i=0; i<count; i++)
            {
                delete employees[i];
            }
        }
    };

int main(){
    EmployeeManagementSystem ems;
    int choice;
    cout<<"Employee Management System"<<endl;

    do{
        cout<<"1.Add Employee"<<endl;
        cout<<"2.Display Employees"<<endl;
        cout<<"3.Search Employee"<<endl;
        cout<<"4.Update Salary"<<endl;
        cout<<"5.Delete Employee"<<endl;
        cout<<"6.Exit"<<endl;
        cout<<"Enter choice: "<<endl;
        cout<<"-----------------------------------"<<endl;
        cout<<endl;
        cin>>choice;

        switch(choice){
            case 1:
                ems.addEmployee();
                break;
            case 2:
                ems.displayEmployees();
                break;
            case 3: {
                int id;
                cout<<"Enter Employee ID to search: "<<endl;
                cin>>id;
                ems.searchEmployee(id);
                break;
            }
            case 4: {
                int id;
                double newSalary;
                cout<<"Enter Employee id to update salary: "<<endl;
                cin>>id;
                cout<<"Enter new salary: "<<endl;
                cin>>newSalary;
                ems.updateSalary(id, newSalary);
                break;
            }
            case 5: {
                int id;
                cout<<"Enter Employee ID to delete: "<<endl;
                cin>>id;
                ems.deleteEmployee(id);
                break;
            }
            case 6:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice!"<<endl;

        }
    }
    while(choice!=6);
    return 0;
}