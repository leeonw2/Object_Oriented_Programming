#include <iostream>
using namespace std;
//교수님이 직접 만든 문제?
//배열의 평균을 실수값으로 리턴하는 함수
//배열 자료형에 관계없이 리턴은 무조건 double

template <typename T>
double average(T data[], int n) {
	T sum = 0;
	for (int i = 0; i < n; i++) {
		sum += data[i];
	}
	return (double)sum/n;
}


//int main() {
//	int x[] = { 1,2,3,4,6 };
//	double d[] = { 1.2,2.3,3.4,4.5,5.6,6,.7 };
//
//	cout << "avg of x[] =" << average(x, 5) << endl;
//	cout << "avg of d[] =" << average(d, 6) << endl;
//}
//
