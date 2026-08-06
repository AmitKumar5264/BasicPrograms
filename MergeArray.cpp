#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class MergeArray{
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        nums1.resize(m);
		
		
		for(int i=0; i<n; i++){
			
			if(!nums2.empty()){	
			nums1.push_back(nums2[i]);
			}
		}
		
		
		sort(nums1.begin(), nums1.end());
		
		for(int i=0; i<nums1.size(); i++){
				
			cout << nums1[i] << " ";
			
		}
    }
};

int main(){
	MergeArray m1;
	
	vector<int> nums1= {-1,-1,0,0,0,0,};
	vector<int> nums2 = {-1,0};
	int m = 4, n = 2;
	
	m1.merge(nums1, m, nums2, n);
	
	return 0;
}
