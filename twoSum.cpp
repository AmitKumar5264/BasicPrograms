#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution{
	
	public:
    int n;
    vector<int> nums;
    int target, partner, temp;

    void input() {
        cout << "Enter the number of digits in index >2\n";
        cin >> n;
        cout << "Enter the numbers: ";
        for (int i = 0; i < n; i++) {
            cout << "nums[" << i << "]= ";
            cin >> temp;
            nums.push_back(temp);
        }
        cout << "Enter the target number: ";
            cin >> target;
    }
    void output() {
        cout << "The array is: [";
        for (int i = 0; i < n; i++) {
            cout << nums[i] << " ";
        }
        cout << "]" << endl;
    }
    
    vector<int> twoSum(vector<int>& nums, int target) {
    	
    	unordered_map<int, int> seen;
    	
        for(int i=0; i<nums.size() ; i++){
        	int partner = target - nums[i]; 
		    
		    if(seen.count(partner)){
		    	return {seen[partner], i};
			}
			seen[nums[i]] = i;
		}
      return {};
    }

            
};

int main() {
	
	
    Solution s1;

    s1.input();
    s1.output();
    
    vector<int> result =s1.twoSum(s1.nums, s1.target);
    
    if(!result.empty()) {
        cout << "Indices: [" << result[0] << ", " << result[1] << "]" << endl;
    } else {
        cout << "No solution found." << endl;
    }

    return 0;
}
