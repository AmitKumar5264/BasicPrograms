#include <iostream>
#include <vector>
using namespace std;

class Duplicates{
	public:
		int removeDuplicates(vector<int>& nums){
			
			int uniqueIndex = 0;
			
			for (size_t i = 1; i < nums.size(); i++) {
                if (nums[i] != nums[uniqueIndex]) {
                uniqueIndex++;
                nums[uniqueIndex] = nums[i]; 
                }
            }
            
            
			nums.resize(uniqueIndex + 1);
			
			int k = nums.size();
			
			return k;
		}
		
};

int main(){
	Duplicates d1;
	
	vector<int> nums = {0,0,1,1,1,2,2,3,3,4}; 
	
	
	cout << d1.removeDuplicates(nums);
}
