#include <bits/stdc++.h>
using namespace std;

void pattern3(){
	for(int i = 1; i<= 5; i++){
		for(int j = 1; j<= i; j++){
			cout << j;
		}
		cout << "\n";
	}
}

void pattern4(){
	for(int i = 1; i<= 5; i++){
		for(int j = 1; j<= i; j++){
			cout << i;
		}
		cout << "\n";
	}
}

void pattern5(){
	
	for (int i = 5; i >=1; i--){
		for ( int j = 1; j<=i; j++){
			cout << "*";
		}
		cout << "\n";
	}
}

void pattern6(){
	for(int i = 1; i<= 5; i++){
		for(int j = 1; j<= 5-i+1; j++){
			cout << j;
		}
		cout << "\n";
	}
}

void pattern7(){
	for(int i = 1; i<=5; i++){
		for ( int j = 1; j<=5-i; j++){
			cout << " ";
		}
		for(int j =1; j<=2*i-1 ; j++){
			cout << "*";
		}
		for ( int j = 1; j<=5-i; j++){
			cout << " ";
		}
		cout << "\n";
		
	}
}

void pattern8(){
	for(int i= 5; i>=1; i--){
		for(int j=1; j<=5-i; j++){
			cout << " ";
		}
		for(int j=1; j<=2*i-1; j++){
			cout << "*";
		}
		for(int j=1; j<=5-i; j++){
			cout << " ";
		}
		cout << "\n";
	}
}

void pattern9(){
	for(int i = 1; i<=5; i++){
		for ( int j = 1; j<=5-i; j++){
			cout << " ";
		}
		for(int j =1; j<=2*i-1 ; j++){
			cout << "*";
		}
		for ( int j = 1; j<=5-i; j++){
			cout << " ";
		}
		cout << "\n";
		
	}
	for(int i= 5; i>=1; i--){
		for(int j=1; j<=5-i; j++){
			cout << " ";
		}
		for(int j=1; j<=2*i-1; j++){
			cout << "*";
		}
		for(int j=1; j<=5-i; j++){
			cout << " ";
		}
		cout << "\n";
	}
}

void pattern10(){
	for(int i=1; i<=5; i++){
		for(int j=1; j<=i; j++){
			cout << "*";
		}
		cout << "\n";
	}
	for(int i=1; i<=4; i++){
		for(int j=1; j<=4-i+1; j++){
			cout << "*";
		}
		cout << "\n";
	}
	
}

void pattern11(){
	for(int i=0; i<5; i++){
		for(int j=0; j<=i; j++){
			if(i%2==0){
			
			if(j%2 != 0) cout << "0";
			if(j%2 == 0) cout << "1";
		}
			if(i%2 != 0){
				if(j%2 != 0) cout << "1";
				if(j%2 == 0) cout << "0";
			}
		}
		cout << "\n";
	}
}

void pattern12(){
	for(int i = 1; i<= 4; i++){
		for(int j = 1; j<= i; j++){
			cout << j;
		}
		for(int j=1; j<=6; j += 2){
			cout << " ";
		}
		for(int j=i; j>=1; j--){
			cout << j;
		}
		cout << "\n";
	}
	
}

void pattern13(){
	int num =1;
	for(int i=1; i<=5; i++){
		for(int j=1; j<=i; j++){
			
			cout << num << " ";
			
			num += 1;
		}
		cout << "\n";
		
		
	}
}

void pattern14(){
	
	for(char i='A'; i<='E'; i++){
		for(char j='A'; j<= i; j++){
			cout << j;
		}
		cout << "\n";
	}
}

void pattern15(){
	for(char i='E'; i>='A'; i--){
		for(char j='A'; j<= i; j++){
			cout << j;
		}
		cout << "\n";
	}
}

void pattern16(){
	for(char i ='A'; i<='E'; i++){
		for(char j='A'; j<=i; j++){
			cout << i;
		}
		cout << "\n";
	}
}

void pattern17(){
	for(char i = 1; i<=4; i++){
		for(int j = i; j<=3; j++){
			cout << " ";
		}
		for(char j = 'A'; j<'A'+i; j++){
			cout << j;
		}
		for(char j = 'A'; j<'A'+i-1; j++){
			cout << j;
		}
		for(int j = i; j<=3; j++){
			cout << " ";
		}
		cout << "\n";
	}
	
}

void pattern18(){
	
	for(char i =0; i<=4; i++){
		for(char j = 'E'-i; j<='E'; j++){
			cout << j;
		}
		cout << "\n";
		
	}
}

int main(){
	
	pattern18();
	
	return 0;
	
	
}
