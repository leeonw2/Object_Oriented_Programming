#include <iostream>
using namespace std;

//<,> 연산자 중복, 제곱값 비교하기


class Power {
	int kick;
	int punch;
	bool result;
public:
	Power(int kick = 0, int punch = 0) {
		this->kick = kick; this->punch = punch;
	}
	void show();
	Power operator+ (Power op2);
	bool operator== (Power op2);
	Power& operator+= (Power op2);
	Power operator+ (int op2);
	Power operator<(Power op2);
	Power operator>(Power op2);
};

void Power::show() {
	cout << "kick=" << kick << ',' << "punch=" << punch << endl;
}

Power Power::operator<(Power op2) {
	bool result;
	if (op2.kick < op2.punch) {
		result = true;
		cout << "a가 b보다 작다" << endl;
	}
	else {
		result = false;
		cout << "b가 a보다 작다" << endl;
	}
	return result;
}

Power Power::operator> (Power op2) {
	bool result;
	if (op2.kick < op2.punch)
		result = true;
	else
		result = false;
	return result;
}



int main() {
	Power a(1, 3), b(2, 2);
	a.show();
	b.show();
}
