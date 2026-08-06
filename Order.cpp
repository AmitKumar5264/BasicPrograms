#include <iostream>
using namespace std;

class Order{
	private:
		int arr[100], n;
	public:
		void input();
		void sort();
		
};

void Order::input(){
	cout << "Enter the size of array: ";
	cin >> n;
	cout << "Enter the numbers: ";
	for(int i= 0; i<n; i++){
		cin >> arr[i];
	}
}
void Order::sort(){
	for(int i=0; i<n-1; i++){
		for(int j = i+1; j<n; j++){
			if(arr[i] > arr[j]){
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
	cout << "Sorted array: ";
	for( int i = 0; i<n; i++){
		cout << arr[i] << " ";
	}
}

int main(){
	Order O1;
	O1.input();
	O1.sort();
}
