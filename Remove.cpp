#include <iostream>
#include <vector>
using namespace std;

class Remove{
	public:
		int removeElement(vector<int>& nums, int val) {
			
        	size_t i = 0;
			
        	while(i<nums.size()){
        		if(nums[i] != val){
        			i++;
				}else{
				    nums.erase(nums.begin()+i);
				}
			}
			int k = nums.size();
			return k;
    }
    void print(vector<int>& nums){
    	for(size_t i = 0; i<nums.size(); i++){
		
    	cout << nums[i] << " ";
    }
    	
    }
	
};

int main(){
	Remove r1;
	
	vector<int> nums = {0,1,2,2,3,0,4,2};
	int val = 2;
	
	cout << r1.removeElement(nums, val) << endl;
	r1.print(nums);
	
	return 0;
}
