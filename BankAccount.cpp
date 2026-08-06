#include <iostream>
using namespace std;

class BankAccount{
	
	private:
	int accNumber;
	string name;
	float balance=0, depoamn, withamn;
	
	public:
		void openAccount(){
			cout << "Enter your Name: ";
			cin >> name;
			cout << "Enter your account number: ";
			cin >> accNumber;
			
			cout << "Account Opened Successfully! " << name <<endl;
						
		}
		void deposit(){
			cout << "Enter the amount to be deposited: ";
			cin >> depoamn;
			
			balance += depoamn;
			
			cout << "Account Balance: " << balance << endl;
		}
		void withdraw(){
			cout << "Enter the amount to be withdrawn: ";
			cin >> withamn;
			if(withamn<balance){
			balance -= withamn;
		}else{
			cout << "Insufficient Balance";
		}
		
		cout << "Account Balance: " << balance << endl;
		}
		
};

int main(){
	BankAccount b1;
	
	b1.openAccount();
	b1.deposit();
	b1.withdraw();
}
