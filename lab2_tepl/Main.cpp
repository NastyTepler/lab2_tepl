#include "Bell.h"
#include "OddEvenSeparator.h"
#include "Table.h"
#include "Complex.h"
#include "Stock.h"
#include <iostream>
using namespace std;

int main() {
    
    // 1
    cout << "\n= 1.Bell =" << endl;
    Bell bell;
    bell.sound();
    bell.sound();
    bell.sound();
    bell.sound();
    bell.sound();
    bell.sound();

    // 2
    cout << "\n= 2.OddEvenSeparator =" << endl;
    OddEvenSeparator sep;

    cout << "Enter numbers (enter 0 to stop):" << endl;
    int num;
    while (true) {
        cout << "> ";
        cin >> num;
        if (num == 0) break;
        sep.add_number(num);
    }

    sep.even();
    sep.odd();

    // 3
    cout << "\n= 3.Table =" << endl;
    Table table(3, 4);

    table.set_value(0, 0, 5);
    table.set_value(0, 1, 10);
    table.set_value(1, 2, 15);
    table.set_value(2, 3, 20);

    cout << "Table:" << endl;
    table.print();

    cout << "Rows: " << table.n_rows() << ", cols: " << table.n_cols() << endl;

    cout << "Value at [1,2]: " << table.get_value(1, 2) << endl;

    cout << "Average: " << table.average() << endl;

    // 4
    cout << "\n= 4.Complex =" << endl;

    Complex z1(3, 4);
    Complex z2(1, 2);

    cout << "z1 = ";
    z1.Print();
    cout << endl;

    cout << "z2 = ";
    z2.Print();
    cout << endl;

    cout << "z1 modulus: " << z1.Abs() << endl;
    cout << "z1 argument: " << z1.Arg() << " rad" << endl;

    cout << "Trigonometric form of z1: ";
    z1.TrigPrint();
    cout << endl;

    cout << "Exponential form of z1: ";
    z1.ExpPrint();
    cout << endl;

    Complex sum = z1.Add(z2);
    cout << "z1 + z2 = ";
    sum.Print();
    cout << endl;

    Complex sub = z1.Sub(z2);
    cout << "z1 - z2 = ";
    sub.Print();
    cout << endl;

    Complex mult = z1.Mult(z2);
    cout << "z1 * z2 = ";
    mult.Print();
    cout << endl;

    Complex div = z1.Div(z2);
    cout << "z1 / z2 = ";
    div.Print();
    cout << endl;

    // 5
    cout << "\n= 5.Stock =" << endl;

    Stock stock;

    cout << "Adding boxes:" << endl;
    cout << "  Box 0: w=10, v=10" << endl;
    stock.Add(10, 10);
    cout << "  Box 1: w=20, v=20" << endl;
    stock.Add(20, 20);
    cout << "  Box 2: w=30, v=30" << endl;
    stock.Add(30, 30);
    cout << "  Box 3: w=20, v=15" << endl;
    stock.Add(20, 15);
    cout << "  Box 4: w=10, v=25" << endl;
    stock.Add(10, 25);

    cout << "\nfind box with w >= 15" << endl;
    cout << "  found: 1(20), 2(30), 3(20)" << endl;
    int box = stock.GetByW(15);
    if (box != -1) {
        cout << "  Result: box " << box << endl;
    }
    else {
        cout << "  Result: not found" << endl;
    }

    cout << "\nfind box with v >= 20" << endl;
    cout << "  found: 1(20), 2(30), 4(25)" << endl;
    box = stock.GetByV(20);
    if (box != -1) {
        cout << "  Result: box " << box << endl;
    }
    else {
        cout << "  Result: not found" << endl;
    }

    return 0;
}