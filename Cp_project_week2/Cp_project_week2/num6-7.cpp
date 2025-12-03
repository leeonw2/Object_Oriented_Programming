#include <iostream>
using namespace std;
#define CRT_SECURE_NO_WARNINGS
#include <cstdlib>
#include <ctime>

//잘못된 경우
//int main() {
//	srand(time(0));
//	for (int i = 0; i < 10; i++)
//		cout << rand() << endl;
//}

//정답
class Random {
	Random() {}            //쓰지 못하도록 private 접근 지정자에 넣어둠
	static bool initialized;
public:
	static int nextInt(int min = 0, int max = 32767) {
		if (!initialized) {
			srand(time(0));
			initialized = true;
		}
		return rand() % (max - min + 1) + min;
	}

};
bool::Random::initialized = false;

//int main() {
//	for (int i = 0; i < 10; i++)	cout << Random::nextInt() << endl;
//}