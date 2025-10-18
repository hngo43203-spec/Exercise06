#include "Employee.h"

class ProbationerStaff:
public Employee{
    float probation;
public:
    ProbationerStaff( int id,
                     char last_name[],
                     char first_name[],
                     int year_of_birth,
                     char address[],
                     char phone[],
                     char department[],
                     char job[],
                     double salary,
                     double allowance,
                     float probation);
    float getProbation ();
    void setProbation (float probation);
    void print();
};
