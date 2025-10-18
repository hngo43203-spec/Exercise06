#include "Employee.h"

class AdministrativeStaff:
public Employee{
    char seniority;
public:
    AdministrativeStaff( int id,
                        char last_name[],
                        char first_name[],
                        int year_of_birth,
                        char address[],
                        char phone[],
                        char department[],
                        char job[],
                        double salary,
                        double allowance,
                        float seniority);

    char getSeniority ();
    void setSeniority(char seniority);
    void print();
};
