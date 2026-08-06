#include <iostream>
#include <vector>
using namespace std;

int main(){
	int n;
	
	cout << "Enter the size of array: " << endl;
		cin >> n;
	
	vector<int> arr(n);
	
	int sumeven= 0, sumodd = 0, sumprime = 0, choice;
	
	
		cout << "Enter the elements of array:" << endl;
		for(int i = 0; i<n; i++){
			cin >> arr[i];
		}
		
		cout << "\n-------MENU-------\n";
		cout << "Select the operation : " << endl;
		cout << "1 - Sum of even numbers." << endl << "2 - Sum of odd numbers." << endl << "3 - Sum of Prime numbers. ";
		cin >> choice;
	
	switch(choice){
	
		case 1:
			for(int i= 0; i<n; i++){
			if(arr[i]%2==0){
				sumeven += arr[i];
			}
		}
		cout << "sum of even numbers are " << sumeven << endl;
		break;
		case 2:
			for(int i= 0; i<n; i++){
			if(arr[i]%2 != 0){
				sumodd += arr[i];
			}
		}
		cout << "sum of odd numbers are " << sumodd << endl;
		break;
		case 3:
			for(int i=0; i<n; i++){
				
			bool isPrime = true;	
			
			if(arr[i]<2){
				isPrime = false;
				}else{
					for(int j=2; j*j<=arr[i]; j++){
					if(arr[i] % j == 0){
						isPrime = false;
						break;
					}
					}
				}
				
				
				
				if(isPrime){
					sumprime += arr[i];
				}
			}
			
			cout << "Sum of Prime numbers: " << sumprime << endl;
			break;
			
			default: cout << "Enter a valid choice";
		}
	
		
		return 0;
}
