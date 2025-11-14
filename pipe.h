#pragma once
#include "cad_parts.h"
#include <string>
class Pipe : public Parts {//Inheritance
public:
	int id;
	std::string name;
	std::string material;
	double diameter;
	Pipe();//default constructor
	Pipe(int i, std::string n, std::string mat, double dia);// parametrized constructor
	
	void displayPart() const override;//overriding the Abstract base class function
	double area() const override;//overriding the Abstract base class function

	
};

