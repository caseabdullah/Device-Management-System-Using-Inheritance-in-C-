#include <iostream>
using namespace std;
#include "Phone.h"
#include "Tablet.h"
#include "Laptop.h"

int main()
{
    Laptop l("Dell", "XPS 13", 1200.0, 16);
    Phone  p("Samsung", "S24", 900.0, 256);
    Tablet t("Apple", "iPad Air", 600.0, 10.9);

    l.charge(60);  p.charge(60);  t.charge(60);     // caps differ
    l.use(3);      p.use(3);      t.use(3);         // drain rates differ
    p.makeCall(40);
    l.discount(10); p.discount(10); t.discount(50); // tablet capped at 30

    l.print();
    p.print();
    t.print();

    l.use(20);                                       // battery floors at 0
    cout << "Laptop battery: " << l.getBattery() << "\n";
    cout << "Tablet price: " << t.getPrice() << "\n";

    l.discount(50);                                  // laptops have no cap
    cout << "Laptop price: " << l.getPrice() << "\n";

    return 0;

}
