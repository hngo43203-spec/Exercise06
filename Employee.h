#ifndef EMPLOYEE_H
#define EMPLOYEE_H

class Employee{
    int id;
    char last_name[128];
    char first_name[30];
    int year_or_birth;
    char address [255];
    char phone [10];
    char job [30];
    char department [30];
    double salary;
    double allowance;

public:
    Employee (int id,
             char last_name[],
             char first_name[],
             int year_or_bitrh,
             char address[],
             char phone[],
             char job[],
             char department[],
             double salary,
             double allowance
    );

    void setID (int id);
    int getID ();
    void setLastName (char last_name[]);
    char *getLastName ();
    void setFirstName (char first_name[]);
    char *getFirstName ();
    void setYearOrBirth (int year_or_birth);
    int getYearOrBirht ();
    void setAddress (char address[]);
    char *getAddress ();
    void setPhone (char phone[]);
    char *getPhone ();
    void setJob (char job[]);
    char *getJob ();
    void setDepartment (char department[]);
    char *getDepartment ();
    void setSalary (double salary);
    double getSalary ();
    void setAllowance (double allowance);
    double getAllowance ();
    void print ();
};

#endif
