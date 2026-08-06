#include <iostream>
#include <vector>
using namespace std;

class Building{
public:
    int maxBuilding(int n, vector<vector<int>>& restrictions) {
    	
        for(int i =0; i<restrictions.size(); i++){
        	for(int j=0; j<restrictions.size(); j++){
        		if(restrictions[i][j] % 2 == 0);
			}
		}
        
        
    }
};

int main(){
	Building b1;
	
	int n = 5 ;
	vector<vector<int>> restrictions = { {2,1},{4,1} };
	
	cout << b1.maxBuilding(n, restrictions);
	
	return 0;
}
