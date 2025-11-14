#pragma once
#include <string>
#include "cad_parts.h"
class Flange : public Parts {//Inheritance
public:
	int id;
	std::string name;
	std::string material;
	double diameter;
	Flange() {};
	Flange(int i, std::string n, std::string mat, double dia);

	void displayPart() const;
	double area() const override;
};
