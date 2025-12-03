#include <iostream>
using namespace std;

class Animal {
private: 
	int weight;
public:
	Animal(int w = 0) { weight = w; }
	int getWeight() { return weight; }
	virtual void sound() = 0;
	virtual ~Animal() { cout << "Animal::~Animal()\n"; }
};

class Dog : public Animal {
private: int fangSize;
public: 
	Dog(int w, int f) : Animal(w) { fangSize = f; }
	virtual ~Dog() { cout << "Dog::~Dog()\n"; }
	int getFangSize() { return fangSize; }
	virtual void sound() { cout << "Woof\n"; }
};

class Cat : public Animal {
private: double clawSharpness;
public:
	Cat(int w, double s) :Animal(w) { clawSharpness = s; }
	virtual ~Cat() { cout << "Cat::~Cat()\n"; }
	double getClawSharpness() { return clawSharpness; }
	virtual void sound() { cout << "Meow\n"; }
};

int main() {
	Animal* a[3];
	a[0] = new Dog(10, 15);
	a[1] = new Cat(5, 0.9);
	a[2] = new Dog(3, 150);
	for (int i = 0; i < 3; i++) a[i]->sound();
	for (int i = 0; i < 3; i++) delete a[i];

}