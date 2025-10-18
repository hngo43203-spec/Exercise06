#include <iostream>
#include "AdministrativeStaff.h"
using namespace std;

AdministrativeStaff::AdministrativeStaff(int id,
                                         char last_name[],
                                         char first_name[],
                                         int year_of_birth,
                                         char address[],
                                         char phone[],
                                         char department[],
                                         char job[],
                                         double salary,
                                         double allowance,
                                         float seniority):
    Employee(id,
            last_name,
            first_name,
            year_of_birth,
            address,
            phone,
            department,
            job,
            salary,
            allowance){
    this->seniority = seniority;
}

void AdministrativeStaff::print(){
    cout << "\n----- Administrative Staff Details -----" << endl;
    Employee::print();
    cout << "Seniority: " << seniority << endl;
}
