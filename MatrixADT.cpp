#include <iostream>
using namespace std;

class Matrix{
	private:
		int a[10][10];
		int r, c;
	public:
		void read(){
			cout << "Enter row and colums: ";
			cin >> r >> c;
			
			cout << "Enter elements:\n";
			for(int i = 0; i<r; i++){
				for(int j= 0; j<c; j++){
					cin >> a[i][j];
				}
			}
		}
		void display(){
			for(int i=0; i<r; i++){
				cout << endl;
				for(int j=0; j<c; j++){
					cout << a[i][j] << " ";
//					
				}
			}
		}
};

int main(){
	Matrix m1;
	m1.read();
	m1.display();
	
	return 0;
}
