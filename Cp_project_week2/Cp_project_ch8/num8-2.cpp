#include <iostream>
using namespace std;

class Circle {
	int radius;
public:
	Circle(int radius = 0) { this->radius = radius; }
	int getRadius() { return radius; }
	void setRadius(int radius) { this->radius = radius; }
	double getArea() { return 3.14 * radius * radius; }
};

class NamedCircle : public Circle {
	string name;
public:
	NamedCircle() { int radius = 0; string name = ""; }
	/*NamedCircle(int radius, string name) {
		setRadius(radius);
		this->name = name;
	}*/
	void show() {
		cout << getRadius() << name << endl;
	}
	void setName(string name) { this->name = name; }
};

int main() {
	NamedCircle pizza[5];
	pizza[5] = {}
}
