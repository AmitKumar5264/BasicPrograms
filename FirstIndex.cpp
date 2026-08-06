#include <iostream>
#include <vector>
using namespace std;

class FirstIndex{
	public:
		int strStr(string haystack, string needle) {
			
			int k = needle.length();
			vector<int> v;
			
			for(size_t i = 0; i< haystack.length(); i++){
				if(haystack.substr(i, k) == needle){
					v.push(i);
				}
			}
			if(!v.empty()){
				int smallest_i = v[0];
				for(size_t i = 1; i<v.size(); i++){
					if(v[i] < smallest_i) {
					v_smallest = v[i]; 
					}
				}
				return v[i];
			}else{
				return -1;
			}
			
        
    }
};

// easier method for this problem is using haystack.find(needle)

int main(){
	
	
	
	FirstIndex f1;
	
	string haystack = "songsad";
	string needle = "sad";
	
	cout << f1.strStr(haystack, needle);
	
}
