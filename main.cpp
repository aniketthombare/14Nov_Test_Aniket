//Main console application code
#include<iostream>
#include<vector>
#include<cmath>
#include<string>
#include<algorithm>
#include"cad_parts.h"
#include"pipe.h"
#include"valve.h"
#include"flange.h"
#include"elbow.h"
//#include"areaSum.h"

using namespace std;

int main() {
	vector<Parts*> part_repo; //STL use
	while (true) {
		try { //Exception handling, enter only integers, first check with random letters, then enter integer from 1-5.
			int opt;
			cout << "Welcome to CAD Parts Repository for mechanical design projects" << endl;
			cout << "---------------------------Menu---------------------------" << endl;
			cout << "1. Add parts." << endl;
			cout << "2. View parts." << endl;
			cout << "3. Search part by ID." << endl;
			cout << "4. Total occupied area(sum of areas of a type)" << endl;
			cout << "5. Exit program." << endl;
			cin >> opt;
			if (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				throw runtime_error("Invalid option. Enter Integers only.");
			}
			cout << "Your choice is: " << opt;

			//code for the console menu
			if (opt == 1) {
				int choice;
				cout << " Select part category:" << endl;
				cout << "1. Pipe" << endl;
				cout << "2. Valve" << endl;
				cout << "3. Elbow" << endl;
				cout << "4. Flange" << endl;
				cin >> choice;
				if (choice == 1) {//Pipe
					int id;
					string name;
					string material;
					double diameter;
					cout << " Pipe: Enter (ID, Name, Material, Diameter)" << endl;
					cin >> id >> name >> material >> diameter;
					part_repo.push_back(new Pipe(id, name, material, diameter));
				}
				else if(choice==2){//Valve
					int id;
					string name;
					string material;
					double diameter;
					cout << " Valve: Enter (ID, Name, Material, Diameter)" << endl;
					cin >> id >> name >> material >> diameter;
					part_repo.push_back(new Valve(id, name, material, diameter));
				}
				else if (choice == 3) {//Elbow
					int id;
					string name;
					string material;
					double diameter;
					cout << " Elbow: Enter (ID, Name, Material, Diameter)" << endl;
					cin >> id >> name >> material >> diameter;
					part_repo.push_back(new Elbow(id, name, material, diameter));
				}
				else if (choice == 4) {//Flange
					int id;
					string name;
					string material;
					double diameter;
					cout << " Flange: Enter (ID, Name, Material, Diameter)" << endl;
					cin >> id >> name >> material >> diameter;
					part_repo.push_back(new Flange(id, name, material, diameter));
				}
				else {
					cout << " Invalid choice." << endl;
				}
			}
			else if (opt == 2) {//View the parts
				if (part_repo.size()==0) {//check if empty
					cout << " Repo empty. Add Parts." << endl;
				}
				cout << " Viewing the Added parts:" << endl;
				for (int i = 0; i < part_repo.size(); i++) {
					part_repo[i]->displayPart();
				}
			}
			else if (opt == 3) {//Searching
				
				if (part_repo.size() == 0) {//check if empty
					cout << " Repo empty. Add Parts." << endl;
				}
				int id;
				cout << " Enter the ID to search." << endl;
				cin >> id;
				for (int i = 0; i < part_repo.size(); i++) {
					if (part_repo[i]->id == id) {
						cout << "Part Found!!" << endl;
					}

				}
					
					
				
			}
			
			//else if (opt == 4) {//Area Occupied by a part type(area sum)
			//	cout << "Total area occupied by a part type:" << endl;
			//	cout << "Select any part-" << endl;
			//	int type;
			//	cout << "1.Pipes" << endl;
			//	cout << "2.Valves" << endl;
			//	cout << "3.Elbows" << endl;
			//	cout << "4.Flanges" << endl;
			//	cout << "Note: if you've not added 3 parts of each type" << endl; 
			//	cout << "e.g. if you added only 2 pipes, then arbitrarily add the cross-section area of 3rd pipe." << endl;
			//	cout << "You are going to get AreaSum of each part type." << endl;
			//	cin >> type;
			//	if (type == 1) { //type Pipe
			//		AreaSum<Pipe> p;//UDT Pipe passed to template class
			//		Pipe a1;
			//		Pipe a2;
			//		Pipe a3;
			//		
			//		cout << "Enter 1st area: ";
			//		/*cin >> a1;
			//		cout << "Enter 2nd area: ";
			//		cin >> a2;
			//		cout << "Enter 3rd area: ";
			//		cin >> a3;*/
			//		cout << "Cross-Area Sum of Pipes: " << p.areasum() << endl;//used operator<< overloading
			//		cout << "Cross-Area Sum of first 2 Pipes: " << p.areasum(p.a1,p.a2) << endl;//used function overloading.
			//	}
			//	else if (type == 2) {//type Valve
			//		AreaSum<Valve> v;//UDT Valve passed to template class
			//		Valve a1;
			//		Valve a2;
			//		Valve a3;
			//		/*cout << "Enter 1st area: ";
			//		cin >> a1; 
			//		cout << "Enter 2nd area: ";
			//		cin >> a2;
			//		cout << "Enter 3rd area: ";
			//		cin >> a3;*/
			//		cout << "Cross-Area Sum of Pipes: " << v.areasum() << endl;//used operator<< overloading
			//		cout << "Cross-Area Sum of first 2 Pipes: " << v.areasum(v.a1, v.a2) << endl;//used function overloading.
			//	}
			//	else if (type == 3) {//type Elbow
			//		AreaSum<Elbow> e;//UDT Elbow passed to template class
			//		Elbow a1;
			//		Elbow a2;
			//		Elbow a3;

			//		cout << "Enter 1st area: ";
			//		//cin >> e.a1; //used operator>> overloading
			//		//cout << "Enter 2nd area: ";
			//		//cin >> e.a2;
			//		//cout << "Enter 3rd area: ";
			//		//cin >> e.a3;
			//		cout << "Cross-Area Sum of Pipes: " << e.areasum() << endl;//used operator<< overloading
			//		cout << "Cross-Area Sum of first 2 Pipes: " << e.areasum(e.a1, e.a2) << endl;//used function overloading.
			//	}
			//	else if (type == 4) {//type Flange
			//		AreaSum<Flange> f;//UDT Flange passed to template class
			//		Flange a1;
			//		Flange a2;
			//		Flange a3;
			//		//cout << "Enter 1st area: ";
			//		//cin >> f.a1; //used operator>> overloading
			//		//cout << "Enter 2nd area: ";
			//		//cin >> f.a2;
			//		//cout << "Enter 3rd area: ";
			//		//cin >> f.a3;
			//		cout << "Cross-Area Sum of Pipes: " << f.areasum() << endl;//used operator<< overloading
			//		cout << "Cross-Area Sum of first 2 Pipes: " << f.areasum(f.a1, f.a2) << endl;//used function overloading.
			//	}
				
			
			else if (opt == 5) {//Delete, Exit program
				part_repo.empty();
				cout << " Exiting the Program.Thankyou " << endl;
				break;


			}
			else {
				cout << "Invalid integer option." << endl;

			}
		}
		catch (const exception& e) {//catch the exception
			cout << e.what() << endl;
		}
	}
	return 0;
}













































