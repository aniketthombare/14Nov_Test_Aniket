
#pragma once

#include <iostream>

template<class T>
class AreaSum {//Use of class Template
public:
	T a1;
	T a2;
	T a3;
	AreaSum() {};
	AreaSum(T a1, T a2, T a3) : a1(a1), a2(a2), a3(a3){
		
	}
	double areasum(){
		T sum = a1 + a2 + a3;
		return sum;
	}
	double areasum(T a1, T a2) {//function overloading to calculate sum of first 2 areas.
		T sum2 = a1 + a2;
		return sum2;
	}
	friend std::ostream& operator<<(std::ostream& os, AreaSum T) {//operator overloading
		cout << "Sum of areas of a type: " << T.areasum() << endl;
		cout << "Sum of first 2 areas of a type: " << T.areasum( a1, a2) << endl;
	}
};
	


