#include <iostream>
using namespace std;

class Company {
    string name;
    int money;
public:
    Company() { name = ""; money = 0; }
    Company(string name, int money) { this->name = name; this->money = money; }
    string getName() { return name; }

    Company operator+(Company op2);
    Company operator*(int n);
    bool operator<(Company op2);

    
    friend Company operator*(int n, const Company& op1);
    friend ostream& operator<<(ostream& os, const Company& op1);
};


Company Company::operator+(Company op2){
    Company result;
    if (this->money > op2.money)
        result.name = this->name;
    else
        result.name = op2.name;
    
    result.money = this->money + op2.money;
    return result;
}

Company Company::operator*(int n) {
    Company result(*this);     
    result.money = this->money * n;
    return result;
}


bool Company::operator<(Company op2) {
    if (this->money < op2.money)
        return true;
    else
        return false;
}



Company operator*(int n, const Company& op1) {
    Company result(op1);
    result.money = op1.money * n;
    return result;
}

ostream& operator<<(ostream& os, const Company& op1) {
    os << "회사명 = " << op1.name << ", 자본금 = " << op1.money << endl;
    return os;
}




int main() {
    Company a("ABCsoft", 300), b("Orange", 200), c("BMI", 400);

    cout << a << endl << b << endl << c << endl;

    a = a + b;
    cout << a << endl;

    a = a * 2;
    cout << a << endl;

    c = 2 * c;
    cout << c << endl;

    if (a < c)
        cout << a.getName() << " < " << c.getName() << endl;
    else if (c < a)
        cout << a.getName() << " > " << c.getName() << endl;
    else
        cout << a.getName() << " == " << c.getName() << endl;
}