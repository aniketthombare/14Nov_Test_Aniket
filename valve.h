#pragma once
#include "cad_parts.h"
#include <string>
class Valve : public Parts {//Inheritance
public:
	int id;
	std::string name;
	std::string material;
	double diameter;
	Valve();//default constructor
	Valve(int i, std::string n, std::string mat, double dia);//parametrized constructor

	void displayPart() const;//overriding the base class function
	double area() const override;//overriding the base class function
};
