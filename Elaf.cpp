#include <iostream>
using namespace std;

int main() {
    double consumption;   // الاستهلاك
    double unit_price;    // سعر الوحدة
    double bill;          // الفاتورة النهائية

    cout << "Enter electricity consumption (kWh): ";
    cin >> consumption;

    // تحديد سعر الوحدة حسب الاستهلاك
    if (consumption <= 100) {
        unit_price = 0.10;
    } else if (consumption <= 300) {
        unit_price = 0.15;
    } else {
        unit_price = 0.20;
    }

    // حساب الفاتورة
    bill = consumption * unit_price;

    // طباعة النتائج
    cout << "Consumption: " << consumption << " kWh" << endl;
    cout << "Unit Price: " << unit_price << " $" << endl;
    cout << "Total Bill: " << bill << " $" << endl;

    // تقييم الاستهلاك
    if (bill > 50) {
        cout << "Usage Status: High Consumption" << endl;
    } else {
        cout << "Usage Status: Normal Consumption" << endl;
    }

    return 0;
}
