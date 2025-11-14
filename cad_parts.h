#pragma once

class Parts { //Abstract Base class
public:
	int id;
	Parts();// Default constructor
	virtual ~Parts();// Virtual destructor
	virtual void displayPart() const = 0;// Pure virtual function for displaying the part
	virtual double area() const = 0;// Pure virtual function for cross-section area
	
};

