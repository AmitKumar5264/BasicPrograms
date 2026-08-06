#include <iostream>
#include <vector>
using namespace std;

class Prefix{
public:
	
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
    	size_t min_str = strs[0].length();
    	if(strs.empty()) return "";
    	
    	for(size_t i=1; i<strs.size(); i++){
    		if(strs[i].length() < min_str){
    			min_str = strs[i].length();
			}
		}
    	
        for(size_t j=0; j<min_str; j++){
            char current_char = strs[0][j];

            for(size_t i = 1; i<strs.size(); i++){
                if(strs[i][j] != current_char){
                    return ans;
                }   
            }

        ans += current_char;

        }
        
        return ans;
        
        }
};

int main(){
	
	vector<string> strs = {"flower", "flow", "flight"};
	
	Prefix p1;
	
	cout << p1.longestCommonPrefix(strs);
	
	return 0;
}
