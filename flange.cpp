#include "flange.h"
#include <iostream>
#include<cmath>
using namespace std;

Flange::Flange(int i, string n, string mat, double dia) : id(i), name(n), material(mat), diameter(dia) {
	cout << "Flange is added. " << endl;
}

void Flange::displayPart() const {//function definition
	cout << "Flange is displayed:" << endl;
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Material: " << material << endl;
	cout << "Diameter: " << diameter << endl;
}

double Flange::area() const {//function definition
	double cr_area = (3.14 * diameter * diameter) / 4;
	return cr_area;
}
