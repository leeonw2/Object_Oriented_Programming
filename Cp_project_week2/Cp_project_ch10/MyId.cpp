#include <iostream>
#include <map>
using namespace std;

//복습한다고 12/2일 수업에 연습으로 한 문제

class MyID {
	char code;	int number;
public:
	MyID(char code, int number) { this->code = code; this->number = number; }
	friend ostream& operator<<(ostream& op1, const MyID& op2);
	bool operator<(const MyID& op2) const {   //const(첫번째)와 &(참조)은 없어도 된다. + 뒤쪽 const는 있어야 함. const도 시험 범위다
		if (code < op2.code) return true;
		else if (code == op2.code) return number < op2.number;
		else return false;
	}
};	

ostream& operator<<(ostream& op1, const MyID& op2) {
	op1 << op2.code << op2.number;
	return op1;
}

int main() {
	map<MyID, string> students;
	map<MyID, string>::iterator it;
	MyID s123('s', 123), p456('p', 456);
	students[s123] = "홍길동";
	students[p456] = "김길동";
	for (it = students.begin(); it != students.end(); it++)
		cout << it->first << " : " << it->second << endl;
}
