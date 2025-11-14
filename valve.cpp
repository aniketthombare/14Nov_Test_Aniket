#include "valve.h"
#include <iostream>
#include<cmath>
using namespace std;

Valve::Valve(int i, string n, string mat, double dia) : id(i), name(n), material(mat), diameter(dia) {
	cout << "Valve is added. " << endl;
}

void Valve::displayPart() const {//function definition
	cout << "Valve is displayed:" << endl;
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Material: " << material << endl;
	cout << "Diameter: " << diameter << endl;
}

double Valve::area() const{//function definition
	double cr_area = (3.14 * diameter * diameter) / 4;
	return cr_area;
}
