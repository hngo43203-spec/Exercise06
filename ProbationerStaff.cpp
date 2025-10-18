#include <iostream>
#include "ProbationerStaff.h"
using namespace std;

ProbationerStaff::ProbationerStaff(int id,
                                         char last_name[],
                                         char first_name[],
                                         int year_of_birth,
                                         char address[],
                                         char phone[],
                                         char department[],
                                         char job[],
                                         double salary,
                                         double allowance,
                                         float probation):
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
    this->probation = probation;
}

void ProbationerStaff::print(){
    cout << "\n----- Probationer Staff Details -----" << endl;
    Employee::print();
    cout << "Probation: " << probation << endl;
}
