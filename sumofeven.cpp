#include <iostream>
using namespace std;

int main(){
	
	int n;
	int arr[n];
	int sumeven= 0, sumodd = 0;
	
	cout << "Enter the size of array: " << endl;
		cin >> n;
		cout << "Enter the elements of array:" << endl;
		for(int i = 0; i<n; i++){
			cin >> arr[i];
		}
	

	
	cout << "Your input is: ";
		for(int i=0; i<n; i++){
			cout << arr[i] << " ";
		}
		
	cout << endl;	
	
	for(int i= 0; i<n; i++){
			if(arr[i]%2==0){
				sumeven += arr[i];
			}
		}
		cout << "sum of even numbers are " << sumeven << endl;
		
	for(int i= 0; i<n; i++){
			if(arr[i]%2 != 0){
				sumodd += arr[i];
			}
		}
		cout << "sum of odd numbers are " << sumodd << endl;
		
	return 0;	
}
