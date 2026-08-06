#include <iostream>
#include <vector>
using namespace std;

int main(){
	
	vector<string> fruit;
	
	string name = "Amit";
	string name2 = "Amit";
	cout<< name.compare(name2) << endl;
	
	fruit.push_back("apple");
	fruit.push_back("orange");
	
	cout << fruit[0] << endl;
	cout << fruit.at(1) << endl;
	cout << name.at(1) << endl;
	cout << name.append(" Kumar") << endl;
	
	cout << name.length() << endl;
	cout << name2.length() << endl;
	
	
	
	return 0;
}
