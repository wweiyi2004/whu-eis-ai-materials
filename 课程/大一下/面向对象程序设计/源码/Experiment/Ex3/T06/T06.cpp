#include <iostream>
#include <string>
using namespace std;
class Traveler {
protected:
    string mygo;

public:

    Traveler(const string& oth) : mygo(oth) {}

    Traveler(const Traveler& oth): mygo(oth.mygo) {}

    Traveler& operator=(const Traveler& oth) {
        if (this != &oth) {
            mygo = oth.mygo;
        }
        return *this;
    }
    void display()
    {
        cout << mygo << endl;
    }
};

class Pager {
protected:
    string yougo;

public:
    Pager(const string& oth) : yougo(oth) {}


    Pager(const Pager& oth): yougo(oth.yougo) {}
    Pager& operator=(const Pager& oth) {
        if (this != &oth) {
            yougo = oth.yougo;
        }
        return *this;
    }
    void show()
    {
        cout << yougo << endl;
    }
};

class BusinessTraveler : public Traveler {
private:
    Pager wego;

public:

    BusinessTraveler(const string& mg, const Pager& yg): Traveler(mg), wego(yg) {}

    BusinessTraveler(const BusinessTraveler& oth): Traveler(oth), wego(oth.wego) {}

    BusinessTraveler& operator=(const BusinessTraveler& oth) {
        if (this != &oth) {
            Traveler::operator=(oth); 
            wego = oth.wego;         
        }
        return *this;
    }
    void show()
    {
        display();
        wego.show();
    }
};

int main() {
    Traveler traveler1("Alice");
    Traveler traveler2(traveler1);
    Traveler traveler3("Bob");

    traveler3 = traveler2;

    traveler1.display();
    traveler2.display();
    traveler3.display();


    Pager pager1("1234567890");
    Pager pager2(pager1); 
    Pager pager3("0987654321");

    pager3 = pager2;

    pager1.show();
    pager2.show();
    pager3.show();

    BusinessTraveler bt1("Arabic", pager1);
    BusinessTraveler bt2(bt1);
    BusinessTraveler bt3("AI", pager3);

    bt3 = bt2; 

    bt1.show();
    bt2.show();
    bt3.show();

    return 0;
}
