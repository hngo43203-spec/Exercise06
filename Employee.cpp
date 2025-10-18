#include <iostream>
#include <cstring>
#include "Employee.h"
using namespace  std;

Employee::Employee(int id,
                   char last_name[],
                   char first_name[],
                   int year_or_bitrh,
                   char address[],
                   char phone[],
                   char job[],
                   char department[],
                   double salary,
                   double allowance
                   ){
    this->id =id;
    strcpy_s (this->last_name, last_name);
    strcpy_s (this->first_name, first_name);
    this->year_or_birth =year_or_bitrh;
    strcpy_s (this->address, address);
    strcpy_s (this->phone, phone);
    strcpy_s (this->job, job);
    strcpy_s (this->department, department);
    this->salary =salary;
    this->allowance =allowance;
}

void Employee::setID (int id){
    this->id =id;
}
int Employee::getID(){
    return id;
}
void Employee::setLastName(char last_name[]){
    strcpy_s(this->last_name, last_name);
}
char* Employee::getLastName(){
    return last_name;
}
void Employee::setFirstName(char first_name[]){
    strcpy_s(this->first_name, first_name);
}
char* Employee::getFirstName(){
    return first_name;
}
void Employee::setYearOrBirth (int year_or_birth){
    this->year_or_birth =year_or_birth;
}
int Employee::getYearOrBirht(){
    return year_or_birth;
}
void Employee::setAddress (char address[]){
    strcpy_s(this->address, address);
}
char* Employee::getAddress(){
    return address;
}
void Employee::setPhone(char phone[]){
    strcpy_s(this->phone, phone);
}
char* Employee::getPhone(){
    return phone;
}
void Employee::setJob (char Job[]){
    strcpy_s(this->job, Job);
}
char* Employee::getJob(){
    return job;
}
void Employee::setDepartment (char department[]){
    strcpy_s(this->department, department);
}
char* Employee::getDepartment(){
    return department;
}
void Employee::setSalary (double salary){
    this->salary =salary;
}
double Employee::getSalary(){
    return salary;
}
void Employee::setAllowance (double allowance){
    this->allowance =allowance;
}
double Employee::getAllowance(){
    return allowance;
}

void Employee::print (){
    cout<< "ID: "<< id<< endl;
    cout<< "LAST NAME: "<< last_name<< endl;
    cout<< "FIRST NAME: "<< first_name<< endl;
    cout<< "YEAR OF BIRTH: "<< year_or_birth<< endl;
    cout<< "ADDRESS: "<< address<< endl;
    cout<< "PHONE: "<< phone<< endl;
    cout<< "JOB: "<< job<< endl;
    cout<< "DEPARTMENT: "<< department<< endl;
    cout<< "SALARY: "<< salary<< endl;
    cout<< "ALLOWANCE: "<< allowance<< endl;
}
