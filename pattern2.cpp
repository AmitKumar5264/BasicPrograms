#include <bits/stdc++.h>
using namespace std;

void pattern2(){
	for(int i = 1; i <= 5; i++){
		for (int j = 1; j<=i; j++){
			cout << "*";
		}
		cout << "\n";
	}
}

int main(){
	pattern2();
}
