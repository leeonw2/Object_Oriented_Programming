#include <iostream>
#include <string>
using namespace std;

class MyException {
	int lineNo;
	string func, msg;
public:
	MyException(int n, string f, string m) {
		lineNo = n; func = f; msg = m;
	}
	void print() { cout << func << ":" << lineNo << "," << msg << endl; }
};

class DivideByZeroException : public MyException {
public:
	DivideByZeroException(int lineNo, string func, string msg)
		: MyException(lineNo, func, msg) {}

};

class InvalidInputException : public MyException {
public:
	InvalidInputException(int lineNo, string func, string msg)
		: MyException(lineNo, func, msg) { }
};
ㅡ
int main() {
	int x, y;
	try {
		cout << "나눗셈. 두 개의 양의 정수 입력:";
		cin >> x >> y;
		if (x < 0 || y < 0)
			throw InvalidInputException(33, "main()", "음수 임력 예외 발생"); // == Invalid..(__LINE__,__FUCNTION__,"음수입력 예외")
		if (y == 0)
			throw DivideByZeroException(35, "main()", "0으로 나누는 예외 발생"); // == Divid..(__LINE__,__FUCNTION__,"0으로 나눔 예외")
		cout << (double)x / (double)y;
	}
	catch (DivideByZeroException& e) {
		e.print();
	}
	catch (InvalidInputException& e) {
		e.print();
	}
}