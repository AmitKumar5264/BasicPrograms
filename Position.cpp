#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Position{
	public:
		int searchInsert(vector<int>& nums, int target) {
			
        auto it = lower_bound(nums.begin(), nums.end(), target); // Important, it is iterator
        
        if(it != nums.end() && *it == target){ //nums.end() is the last pointer location if target is not found.
        	int index = it - nums.begin();
        	
        	return index;
		}
		else{
			for(size_t i = 0; i<nums.size(); i++){
				if(target<=nums[i]){
					return i;
				}
				
			}
			return nums.size();
			
		}
		
    }
	
	
};

int main(){
	Position p1;
	
	vector<int> nums = {1,3,5,6};
	int target = 7;
	
	cout << p1.searchInsert(nums, target);
	cout << *nums.end();
}
