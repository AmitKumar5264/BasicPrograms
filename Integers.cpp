#include <iostream>
using namespace std;

class Integers{
	private:
		int arr[100], n;
	public:
		void input();
		void find();
};

void Integers::input(){
	cout << "Enter number of integers: ";
	cin >> n;
	cout << "Enter the integers: ";
	for(int i= 0; i<n; i++){
		cin >> arr[i];
	}
}

void Integers::find(){
	int minVal = arr[0];
	int maxVal = arr[0];
	
	for(int i = 1; i < n; i++) {
    if(arr[i] < minVal) minVal = arr[i];
    if(arr[i] > maxVal) maxVal = arr[i];
}

cout << "Smallest: " << minVal << " Largest: " << maxVal;
}

int main(){
	Integers i1;
	i1.input();
	i1.find();
	return 0;
}
