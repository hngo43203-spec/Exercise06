#include <iostream>
#include "ProductionWorker.h"
using namespace std;

ProductionWorker::ProductionWorker (int id,
                                   char last_name[],
                                   char first_name[],
                                   int year_of_birth,
                                   char address[],
                                   char phone[],
                                   char department[],
                                   char job[],
                                   double salary,
                                   double allowance,
                                   float coefficient):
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
    this->coefficient = coefficient;
}

void ProductionWorker::print(){
    cout << "\n----- Production Worker Details -----" << endl;
    Employee::print();
    cout << "Coefficient: " << coefficient << endl;
}
