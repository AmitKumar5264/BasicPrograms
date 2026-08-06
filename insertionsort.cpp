#include <iostream>
using namespace std;

int main(){
	int arr[6] = {5, 2, 4, 6, 1, 3};
	int swap;
	
	for(int i=0; i<6; i++){
		
		if(arr[i]>arr[i+1]){	
			swap = arr[i];
			arr[i]= arr[i+1];
			arr[i+1] = swap;	
		}
	}
	for(int i = 0; i<6; i++){
		cout << arr[i] << " ";
	}
}
