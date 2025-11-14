#include "pipe.h"
#include <iostream>
#include <cmath>
using namespace std;
Pipe::Pipe(int i, string n, string mat, double dia) : id(i), name(n), material(mat), diameter(dia) {
	cout << "Pipe is added. " << endl;
};

void Pipe::displayPart()const {//function definition
	cout << "Pipe is displayed with:" << endl;
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Material: " << material << endl;
	cout << "diameter: " << diameter << endl;
}

double Pipe::area() const {//function definition
	double cr_area = (3.14 * diameter * diameter) / 4;
	return cr_area;
}
