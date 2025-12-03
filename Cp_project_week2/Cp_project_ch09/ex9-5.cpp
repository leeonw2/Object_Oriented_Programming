//#include <iostream>
//using namespace std;
//
//
//
////예제 9-5 교수님버전
//class Base {
//public:
//	virtual void f() {
//		cout << "Base::f()\n";
//	}
//	~Base() { cout << "~Base()\n"; }
//};
//
//class Derived : public Base {
//public:
//	virtual void f() { cout << "Derived::f()\n"; }
//	~Derived() { cout << "Derived()\n"; }
//};
//
//int main() {
//	Derived* dp = new Derived();
//	Base* bp = new Derived();
//
//	delete dp;
//	delete bp;
//}