#include <iostream>
#include <cmath>
using namespace std;

class Clock{
public:
    double angleClock(int hour, int minutes) {
        
        double angle;
		
		if(hour!=12){
		
		 angle = abs(30*hour-5.5*minutes);
		}
        else{
        	angle = abs(0*hour-5.5*minutes);
		}
		
		if(angle<=180){
			return angle;
		}
		else if(angle>180){
			return 360-angle;
		}
        return 0.0;
    }
};

int main(){
	Clock c1;
	
	int hour = 1;
	int minutes = 40;
	
	cout << c1.angleClock(hour, minutes);
}
