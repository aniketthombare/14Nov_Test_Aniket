Brief explanantion of design approach
We had to develop a console application for CAD repository
It contains parts like: 1.pipe 2.valve 3.elbow 4.flange
We have to make a menu in order to add, view, delete and exit.
Implemented Modular approach.
	1. First made an abstract base class in cad_parts.h
	In it made area() and displayPart() as pure virtual functions.

	2. Inherited into pipe.h, valve.h, elbow.h, flange.h and their corresponding implementation in corresponding .cpp files
	in it cross-section area was calculated and displayPart was defined.

	3. Additional custom functionality areaSum.h and for sum of areas of a type.
	In it Templates were implemented. 
	Also Operator<< overloading
	As well as function overloading-Polymorphism for areasum() function.

	4. main.cpp
	In this exception handling for integer type is implemented-try-throw-catch.
	Used STL in form of vector to store parts.
	Five options in the menu.
		1. Add parts- pushed parts in vector
		2. View parts-viewed the added parts
		3. Search part-search implementation
		4. Area Sum-total area of a type.
		5. Exit the program- End.
