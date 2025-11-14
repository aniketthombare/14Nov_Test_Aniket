#include "elbow.h"
#include <iostream>
#include <cmath>
using namespace std;

Elbow::Elbow(int i, string n, string mat, double dia) : id(i), name(n), material(mat), diameter(dia) {
	cout << "Elbow is added." << endl;
}

void Elbow::displayPart() const {//function definition
	cout << "Elbow is displayed: " << endl;
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Material: " << material << endl;
	cout << "Diameter: " << diameter << endl;
}

double Elbow::area() const {//function definition
	double cr_area = (3.14 * diameter * diameter) / 4;
	return cr_area;
}
