#include "AdministrativeStaff.h"
#include "ProbationerStaff.h"
#include "ProductionWorker.h"

int main() {
    AdministrativeStaff nvhc(1, "Nguyen Anh", "Tu", 1990, "20 Tang Nhon Phu", "0902880088", "IT", "Programmer", 30000000, 300000, 3.0f);
    ProbationerStaff nvts(2, "Huynh Tan", "Phat", 1995, "21 Tang Nhon Phu", "0845550555", "IT", "Programmer", 5000000, 100000, 1.5f);
    ProductionWorker ncsx(3, "Tran Nhat", "Nam", 1996, "22 Tang Nhon Phu", "0877990099", "IT", "Programmer", 20000000, 200000, 2.34f);

    nvhc.print();
    nvts.print();
    ncsx.print();

    return 0;
}
