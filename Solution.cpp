#include <iostream>
using namespace std;

class Solution {
private:
    int n;
    int nums[10000];
    int target;

public:
    void input() {
        cout << "Enter the number of digits in index >2\n";
        cin >> n;
        cout << "Enter the numbers: ";
        for (int i = 0; i < n; i++) {
            cout << "nums[" << i << "]= ";
            cin >> nums[i];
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
    int twoSum() {
        for(int j=0; j<n ; j++){
		
            for (int i = 1; i < n; i++) {
            	if(i!=j){
                	int flag = nums[j] + nums[i];
                	if (flag == target) {
                    cout << "Sum of these indices is " << target << ": ["<< j << "," << i << "]";
                    return 0;
                	} else {
                    continue;
                	}
            }
            else{continue;
			}
            }
        }
        return 1;
    }
};

int main() {
    Solution s1;

    s1.input();
    s1.output();
    s1.twoSum();
    return 0;
}
