#include <iostream>
using namespace std;

int calculate(int x, int y){
	return x+y;
}

int calculate(int x, int y, int z){
	return x+y+z;
}

float calculate(float x, float y){
	return x+y;
}

int main(){
	cout << calculate(1, 2) << endl;
	cout << calculate(1, 2, 3) << endl;
	cout << calculate(1.4f, 3.5f) << endl;
	
}
