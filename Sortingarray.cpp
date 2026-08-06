#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void inputofarray(int n, vector<int>& arr){
	cout << "Enter the elements of array: ";
	for(int i = 0; i<n; i++){
		cin >> arr[i];
	}
	cout << "Your array is: " << endl;
	for(int i=0; i<n; i++){
		cout << arr[i] << " ";
	}
	cout << "\n";
}

void Sortarray(vector<int>& arr){
	std::sort(arr.begin(), arr.end());
	
	cout << "Sorted Array is: ";
	for(int num : arr){
		cout << num << " ";
	}
}

int main(){
	int n;
	cout << "Enter the size of array: ";
	cin >> n;
	vector<int> arr(n);
	
	inputofarray(n,arr);
	Sortarray(arr);
}

