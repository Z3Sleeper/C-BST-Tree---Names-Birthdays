/******************************************************************

CIS 22C

Lab 5: This program takes in a file that contains name follow by 
	the birthday in the next line. The information will be placed onto
	a BST tree. One tree based on the name, another tree based on the
	birthday. This program can print out the tree in post order, 
	pre order, in order, and by breadth-first.

Authors: Alexandria Liu
Stuart James Granville

Date: 5/31/19

*******************************************************************/

#include "BSTADT.h"
#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>

using namespace std;

/******************************************************************
Struct for holding people's names and birthdays.

string name - name of the person
string birthday - birthday of the person

*******************************************************************/
struct People {
	string name;
	string birthday;
	
	// Default Constructor
	People() {
		name = "";
		birthday = "";
	}

	// Constructor
	People(string n, string b) {
		name = n;
		birthday = b;
	}

	// Virtual Desctructor
	virtual ~People() {};

	/******************************************************************
	This funciton prints the People struct in the following format:
	Name Birthday
	Birthday is placed 20 characters from the first character in name

	*******************************************************************/
	friend ostream& operator<< (std::ostream &output, People &cPeople) {
		return cout << setfill('-') << setw(20) << left << cPeople.name << cPeople.birthday;
	}
};

/******************************************************************
Derived struct of People for BST nameTree.

Uses the name attribute for comparisons

*******************************************************************/
struct PeopleName:People {
	// Default Contructor
	PeopleName():People() {}
	// Constructor
	PeopleName(string n, string b):People(n, b) {}
	// Virtual Destructor
	virtual ~PeopleName() {};

	/******************************************************************
	Overloaded < Operator

	Pre: PeopleName.name < PeopleName.name
	Post: return true/false

	*******************************************************************/
	friend bool operator< (PeopleName &cPeople1, PeopleName &cPeople2) {
		return cPeople1.name < cPeople2.name;
	}
	/******************************************************************
	Overloaded <= Operator

	Pre: PeopleName.name <= PeopleName.name
	Post: return true/false

	*******************************************************************/
	friend bool operator<= (PeopleName &cPeople1, PeopleName &cPeople2) {
		return cPeople1.name <= cPeople2.name;
	}
	/******************************************************************
	Overloaded > Operator

	Pre: PeopleName.name > PeopleName.name
	Post: return true/false

	*******************************************************************/
	friend bool operator> (PeopleName &cPeople1, PeopleName &cPeople2) {
		return cPeople1.name > cPeople2.name;
	}
	/******************************************************************
	Overloaded >= Operator

	Pre: PeopleName.name >= PeopleName.name
	Post: return true/false

	*******************************************************************/
	friend bool operator>= (PeopleName &cPeople1, PeopleName &cPeople2) {
		return cPeople1.name >= cPeople2.name;
	}
	/******************************************************************
	Overloaded == Operator

	Pre: PeopleName.name == PeopleName.name
	Post: return true/false

	*******************************************************************/
	friend bool operator== (PeopleName &cPeople1, PeopleName &cPeople2) {
		return cPeople1.name == cPeople2.name;
	}
	/******************************************************************
	Overloaded != Operator

	Pre: PeopleName.name != PeopleName.name
	Post: return true/false

	*******************************************************************/
	friend bool operator!= (PeopleName &cPeople1, PeopleName &cPeople2) {
		return cPeople1.name != cPeople2.name;
	}
};

/******************************************************************
Derived struct of PeopleName for ofstream operations.

*******************************************************************/
struct PeopleNameFile:PeopleName {
	// Default Constructor
	PeopleNameFile():PeopleName() {}
	// Constructor
	PeopleNameFile(string n, string b):PeopleName(n, b) {}
	// Virtual Destructor
	virtual ~PeopleNameFile() {};

	/******************************************************************
	This function prints the PeopleNameFile struct to both console
	and file in the following format:
	Name Birthday
	Birthday is placed 20 characters from the first character in name

	*******************************************************************/
	friend ostream& operator<< (std::ostream &output, PeopleNameFile &cPeople) {
		ofstream fileOut;
		fileOut.open("NamesOutput.txt", ios::app);
		fileOut << setfill('-') << setw(20) << left << cPeople.name << cPeople.birthday << endl;
		fileOut.close();
		return cout << setfill('-') << setw(20) << left << cPeople.name << cPeople.birthday;
	}
};

/******************************************************************
Derived struct of People for BST bdayTree.

Uses the birthday attribute for comparisons

*******************************************************************/
struct PeopleBDay:People {
	// Default Constructor
	PeopleBDay():People() {}
	// Constructor
	PeopleBDay(string n, string b):People(n, b) {}
	// Virtual Destructor
	virtual ~PeopleBDay() {};

	/******************************************************************
	Overloaded < Operator

	Pre: PeopleName.birthday < PeopleName.birthday
	Post: return true/false

	*******************************************************************/
	friend bool operator< (PeopleBDay &cPeople1, PeopleBDay &cPeople2) {
		return cPeople1.birthday < cPeople2.birthday;
	}
	/******************************************************************
	Overloaded <= Operator

	Pre: PeopleName.birthday <= PeopleName.birthday
	Post: return true/false

	*******************************************************************/
	friend bool operator<= (PeopleBDay &cPeople1, PeopleBDay &cPeople2) {
		return cPeople1.birthday <= cPeople2.birthday;
	}
	/******************************************************************
	Overloaded > Operator

	Pre: PeopleName.birthday (operator) PeopleName.birthday
	Post: return true/false

	*******************************************************************/
	friend bool operator> (PeopleBDay &cPeople1, PeopleBDay &cPeople2) {
		return cPeople1.birthday > cPeople2.birthday;
	}
	/******************************************************************
	Overloaded >= Operator

	Pre: PeopleName.birthday >= PeopleName.birthday
	Post: return true/false

	*******************************************************************/
	friend bool operator>= (PeopleBDay &cPeople1, PeopleBDay &cPeople2) {
		return cPeople1.birthday >= cPeople2.birthday;
	}
	/******************************************************************
	Overloaded == Operator

	Pre: PeopleName.birthday == PeopleName.birthday
	Post: return true/false

	*******************************************************************/
	friend bool operator== (PeopleBDay &cPeople1, PeopleBDay &cPeople2) {
		return cPeople1.birthday == cPeople2.birthday;
	}
	/******************************************************************
	Overloaded != Operator

	Pre: PeopleName.birthday != PeopleName.birthday
	Post: return true/false

	*******************************************************************/
	friend bool operator!= (PeopleBDay &cPeople1, PeopleBDay &cPeople2) {
		return cPeople1.birthday != cPeople2.birthday;
	}
};

/******************************************************************
Derived struct of PeopleBDay for ofstream operations.

*******************************************************************/
struct PeopleBDayFile:PeopleBDay {
	// Default Constructor
	PeopleBDayFile():PeopleBDay() {}
	// Constructor
	PeopleBDayFile(string n, string b):PeopleBDay(n, b) {}
	// Virtual Destructor
	virtual ~PeopleBDayFile() {};

	/******************************************************************
	This function prints the PeopleBDayFile struct to both console
	and file in the following format:
	Name Birthday
	Birthday is placed 20 characters from the first character in name

	*******************************************************************/
	friend ostream& operator<< (std::ostream &output, PeopleBDayFile &cPeople) {
		ofstream fileOut;
		fileOut.open("BirthdaysOutput.txt", ios::app);
		fileOut << setfill('-') << setw(20) << left << cPeople.name << cPeople.birthday << endl;
		fileOut.close();
		return cout << setfill('-') << setw(20) << left << cPeople.name << cPeople.birthday;
	}
};

/******************************************************************
This function adds names and birthdays to both nameTree and bdayTree

Pre: name, birthday, &nameTree, &bdayTree
Post: new person added to both trees

*******************************************************************/
void addPeopleToTree(string name, string birthday, BST<PeopleName> &nameTree, BST<PeopleBDay> &bdayTree);
/******************************************************************
This function searches to see if a specified person exists in the trees
by searching their name in nameTree and returns the node address if
found and nullptr if not found

Pre: name, &nameTree
Post: return BSTNode<T> address or return nullptr

*******************************************************************/
BSTNode<PeopleName> * searchByName(string name, BST<PeopleName> &nameTree);
/******************************************************************
This function modifies a person in the trees by first deleting
the person in the trees then inserting the new/modified person

Pre: name, birthday, newName, newBirthday, &nameTree, &bdayTree
Post: specified person deleted, new person inserted

*******************************************************************/
void modifyPeopleInTree(string name, string birthday, string newName, string newBirthday, BST<PeopleName> &nameTree, BST<PeopleBDay> &bdayTree);
/******************************************************************
This function deletes a person from both trees

Pre: name, birthday, &nameTree, &bdayTree
Post: specified person deleted

*******************************************************************/
void deletePeople(string name, string birthday, BST<PeopleName> &nameTree, BST<PeopleBDay> &bdayTree);

int main() {
	char reply;
	string inFileName = "InputData.txt";
	BST<PeopleNameFile> nameTreeFile;
	BST<PeopleBDayFile> bdayTreeFile;
	BST<PeopleName> nameTree;
	BST<PeopleBDay> bdayTree;
	string name;
	string birthday;
	ifstream fileIn;

	do {
		cout << "Would you like to enter a custom input text file? (y for yes, n for no)\nIf not, then the program will continue with the default input file \"InputData.txt\"" << endl;
		cin >> reply;
	} while (reply != 'y' && reply != 'n');

	cout << endl;
	cin.ignore(256, '\n');

	if (reply == 'y') {
		do {
			cout << "Format: filename (.txt will automatically be appended)" << endl;
			getline(cin, inFileName);
			inFileName += ".txt";
			fileIn.open(inFileName);
			if (fileIn.fail()) {
				cout << "\nError opening " << inFileName << ", check the name and try again" << endl;
			}
		} while (fileIn.fail());

		cout << "File " << inFileName << " successfully opened." << endl;
	}
	else {
		fileIn.open(inFileName);
		if (fileIn.fail())
		{
			cout << "Input file \"" << inFileName << "\" not found. Exiting the program." << endl;
			system("pause");
			exit(EXIT_FAILURE);
		}
	}

	while (!fileIn.eof() && getline(fileIn, name, '\n')) {
		getline(fileIn, birthday, '\n');
		PeopleNameFile newPersonNF(name, birthday);
		PeopleBDayFile newPersonBF(name, birthday);
		PeopleName newPersonN(name, birthday);
		PeopleBDay newPersonB(name, birthday);
		nameTreeFile.insert(newPersonNF);
		bdayTreeFile.insert(newPersonBF);
		nameTree.insert(newPersonN);
		bdayTree.insert(newPersonB);
	}
	fileIn.close();

	ofstream fileOut;
	fileOut.open("BirthdaysOutput.txt");

	cout << "Tree ordered in In-Order by birthday" << endl;
	fileOut << "Tree ordered in In-Order by birthday" << endl;
	bdayTreeFile.printInOrder();
	cout << endl;
	fileOut.close();
	fileOut.open("BirthdaysOutput.txt", ios::app);
	fileOut << endl;
	cout << "Tree ordered in BFS by birthday" << endl;
	fileOut << "Tree ordered in BFS by birthday" << endl;
	bdayTreeFile.printBFS();
	cout << endl;

	fileOut.close();
	fileOut.open("NamesOutput.txt");

	cout << "Tree ordered in Pre-Order by first name" << endl;
	fileOut << "Tree ordered in Pre-Order by first name" << endl;
	nameTreeFile.printPreOrder();
	cout << endl;
	fileOut.close();
	fileOut.open("NamesOutput.txt", ios::app);
	fileOut << endl;
	cout << "Tree ordered in Post-Order by first name" << endl;
	fileOut << "Tree ordered in Post-Order by first name" << endl;
	nameTreeFile.printPostOrder();
	cout << endl;
	fileOut.close();

	cout << "Tree 2D visualization by name" << endl;
	cout << "--------------------------------------" << endl;
	nameTree.printTree2D();
	cout << endl;

	cout << endl << endl;

	cout << "Tree 2D visualization by birthday" << endl;
	cout << "--------------------------------------" << endl;
	bdayTree.printTree2D();
	cout << endl;

	char answer;	//tier 1
	// char reply;	//tier 2
	char response;	//tier 3
	bool again;		//y/n answers
	string birthdayTemp;	// for modify
	string nameTemp;		// for modify
	string nameTemp2;		// for file

	do {
		cout << "\nChoose an option:\na) Add\nb) Modify\nc) Search\nd) Print\ne) Delete\nq) Quit" << endl;
		cin >> answer;
		cout << endl;
		switch (answer) {
		case 'a': // Add
			cout << "Enter the name of the person you would like to add to the tree (format: first last)" << endl;
			cin.ignore(256, '\n');
			getline(cin, name);
			cout << "\nEnter " << name << "'s birthday (format: yyyy-mm-dd)" << endl;
			getline(cin, birthday);
			addPeopleToTree(name, birthday, nameTree, bdayTree);
			break;
		case 'b': // Modify
			do {
				cout << "Enter the name of the person you wish to modify in the tree" << endl;
				cin.ignore(256, '\n');
				getline(cin, name);
				cout << endl;
				if (searchByName(name, nameTree)) {
					birthday = searchByName(name, nameTree)->data.birthday;
					cout << "Enter the new name" << endl;
					getline(cin, nameTemp);
					cout << endl;
					cout << "Enter the new birthday" << endl;
					getline(cin, birthdayTemp);
					cout << endl;
					modifyPeopleInTree(name, birthday, nameTemp, birthdayTemp, nameTree, bdayTree);
				}
				else {
					cout << endl << name << " with birthday " << birthday << " does not exist in the tree\nIf you wish to see the tree again, return to the main menu and select Print" << endl;
				}
				cout << "Would you like to modify another? (1 = yes, 0 = no)" << endl;
				cin >> again;
			} while (again);
			break;
		case 'c': // Search
			do {
				cout << "Enter a name for the search" << endl;
				cin.ignore(256, '\n');
				getline(cin, name);
				if (searchByName(name, nameTree)) {
					cout << endl << searchByName(name, nameTree)->data << endl;
				}
				else {
					cout << "Person not found in the tree" << endl;
				}
				cout << "Would you like to search again? (1 = yes, 0 = no)" << endl;
				cin >> again;
			} while (again);
			break;
		case 'd': // Print
			do {
				cout << "Choose which value the tree will be sorted by:\na) Ordered by name\nb) Ordered by birthday" << endl;
				cin >> reply;
				cout << endl;
				switch (reply) {
				case 'a': // By name
					do {
						cout << "Choose method:\na) In-Order\nb) Pre-Order\nc) Post-Order\nd) BFS" << endl;
						cin >> response;
						cout << endl;
						switch (response) {
						case 'a': // In-order
							cout << "List ordered in In-Order by first name" << endl;
							nameTree.printInOrder();
							break;
						case 'b': // Pre-order
							cout << "List ordered in Pre-Order by first name" << endl;
							nameTree.printPreOrder();
							break;
						case 'c': // Post-order
							cout << "List ordered in Post-Order by first name" << endl;
							nameTree.printPostOrder();
							break;
						case 'd': // BFS
							cout << "List ordered in BFS by first name" << endl;
							nameTree.printBFS();
							break;
						default:
							cout << "You did not select an option." << endl;
							break;
						}
					} while (response != 'a' && response != 'b' && response != 'c' && response != 'd');
					break;
				case 'b': // By birthday
					do {
						cout << "Choose method:\na) In-order\nb) Pre-order\nc) Post-order\nd) BFS" << endl;
						cin >> response;
						cout << endl;
						switch (response) {
						case 'a': // In-order
							cout << "List ordered in In-Order by birthday" << endl;
							bdayTree.printInOrder();
							break;
						case 'b': // Pre-order
							cout << "List ordered in Pre-Order by birthday" << endl;
							bdayTree.printPreOrder();
							break;
						case 'c': // Post-order
							cout << "List ordered in Post-Order by birthday" << endl;
							bdayTree.printPostOrder();
							break;
						case 'd': // BFS
							cout << "List ordered in BFS by birthday" << endl;
							bdayTree.printBFS();
							break;
						default:
							cout << "You did not select an option." << endl;
							break;
						}
					} while (response != 'a' && response != 'b' && response != 'c' && response != 'd');
					break;
				default:
					cout << "You did not select an option." << endl;
					break;
				}
			} while (reply != 'a' && reply != 'b');
			break;
		case 'e': // Delete
			do {
				cout << "Enter the name of the person you wish to delete from the tree" << endl;
				cin.ignore(256, '\n');
				getline(cin, name);
				if (searchByName(name, nameTree)) {
					birthday = searchByName(name, nameTree)->data.birthday;
					deletePeople(name, birthday, nameTree, bdayTree);
					cout << endl << name << " deleted from the tree" << endl;
				}
				else {
					cout << "Person not found in the tree" << endl;
				}
				cout << "Would you like to delete another? (1 = yes, 0 = no)" << endl;
				cin >> again;
			} while (again);
			break;
		case 'q': // Quit
			break;
		default:
			cout << "You did not select an option." << endl;
			break;
		}
	} while (answer != 'q');

	system("pause");
	return 0;
}


/******************************************************************
Create new personN for nameTree
Create new personB for bdayTree
Insert new personN into nameTree
Insert new personB into bdayTree

*******************************************************************/
void addPeopleToTree(string name, string birthday, BST<PeopleName> &nameTree, BST<PeopleBDay> &bdayTree) {
	PeopleName newPersonN(name, birthday);
	PeopleBDay newPersonB(name, birthday);
	nameTree.insert(newPersonN);
	bdayTree.insert(newPersonB);
}

/******************************************************************
Create new personN for nameTree for searching
Search nameTree for personN's value
Return address of node if found, nullptr otherwise

*******************************************************************/
BSTNode<PeopleName> * searchByName(string name, BST<PeopleName> &nameTree) {
	PeopleName newPersonN(name, " ");
	return (nameTree.search(newPersonN));
}

/******************************************************************
Create new personN for nameTree
Create new personB for bdayTree
Create new personN2 for nameTree
Create new personB2 for bdayTree
Delete value equal to newPersonN from nameTree and insert newPersonN2
Delete value equal to newPersonB from bdayTree and insert newPersonB2

*******************************************************************/
void modifyPeopleInTree(string name, string birthday, string newName, string newBirthday, BST<PeopleName> &nameTree, BST<PeopleBDay> &bdayTree) {
	PeopleName newPersonN(name, birthday);
	PeopleBDay newPersonB(name, birthday);
	PeopleName newPersonN2(newName, newBirthday);
	PeopleBDay newPersonB2(newName, newBirthday);
	nameTree.modify(newPersonN2, newPersonN);
	bdayTree.modify(newPersonB2, newPersonB);
}

/******************************************************************
Create new personN for nameTree
Create new personB for bdayTree
Delete value equal to newPersonN from nameTree
Delete value equal to newPersonB from bdayTree

*******************************************************************/
void deletePeople(string name, string birthday, BST<PeopleName> &nameTree, BST<PeopleBDay> &bdayTree) {
	PeopleName newPersonN(name, birthday);
	PeopleBDay newPersonB(name, birthday);
	nameTree.deleteVal(newPersonN);
	bdayTree.deleteVal(newPersonB);
}