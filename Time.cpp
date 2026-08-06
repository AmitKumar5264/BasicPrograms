#include <iostream>
using namespace std;

class Time{
	int hour, minute, second;
	
	public:
		void inputTime(){
			cout << "Enter the time: HH MM SS" << endl;
			cin >> hour >> minute >> second;
			
		}
		void normTime(){
			if(second>=60 || minute>=60){
				hour += minute/60;
				minute += second/60;
				second = second%60;
				cout << "The time is " << hour << ":" << minute << ":" << second << endl;
			}
			
		}
		void displayTime(){
			
			cout << "The time is: " << hour << ":" << minute << ":" << second << endl;
		}
		
};

int main(){
	
	Time t1;
	
	t1.inputTime();
	t1.normTime();
	t1.displayTime();
}
