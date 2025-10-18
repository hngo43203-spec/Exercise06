#include "Employee.h"

class ProductionWorker:
                         public Employee{
    float coefficient;
public:
    ProductionWorker( int id,
                     char last_name[],
                     char first_name[],
                     int year_of_birth,
                     char address[],
                     char phone[],
                     char department[],
                     char job[],
                     double salary,
                     double allowance,
                     float coefficient);
    float getCoefficient ();
    void setCoefficient (float coefficient);
    void print();
};
