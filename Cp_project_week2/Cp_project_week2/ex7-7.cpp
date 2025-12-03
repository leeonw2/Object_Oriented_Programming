//#include <iostream>
//using namespace std;
//
//class Power {
//	int kick;
//	int punch;
//public:
//	Power(int kick = 0, int punch = 0) {
//		this->kick = kick; this->punch = punch;
//	}
//	void show();
//	Power operator+ (Power op2);
//	bool operator== (Power op2);
//	Power& operator+= (Power op2);
//	Power operator+ (int op2);
//};
//
//void Power::show() {
//	cout << "kick=" << kick << ',' << "punch=" << punch << endl;
//}
//
//Power Power::operator+(int op2) {
//	Power tmp;
//	tmp.kick = kick + op2;
//	tmp.punch = punch + op2;
//	return tmp;
//}
//
//int main() {
//	Power a(4, 5), b(3, 5), c;
//	a.show();
//	b.show();
//	b = a + 2;
//	a.show();
//	b.show();
//}
