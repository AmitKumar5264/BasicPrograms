#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Altitude{
public:
    int largestAltitude(vector<int>& gain) {
        int max_alt = 0;
        vector<int> alts = {};
        	alts.push_back(0);
        
        for(int i=0; i<gain.size(); i++){
        	max_alt += gain[i];
        	alts.push_back(max_alt);
		}
		
		auto it = max_element(alts.begin(), alts.end());
		
		return *it;
    }
};

int main(){
	Altitude a1;
	
	vector<int> gain = {-4,-3,-2,-1,4,3,2};
	
	cout << a1.largestAltitude(gain);
	
	return 0;
}
