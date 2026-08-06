#include <iostream>
#include <unordered_map>
using namespace std;

class Substring{
public:
    int lengthOfLongestSubstring(string s) {
    	
    	unordered_map<string, string> m;
    	
    	for(int i = 0; i<s.length(); i++){
    		
		}
    	
    	
//        for(int i=0; i<s.length(); i++){
//        	for(int j=1; j<s.length(); j++){
//        		if(s[i]==s[j]){
//        			s.erase(s.begin()+j);
//				}
//			}
//		}
		
		return s.length();
    }
};

int main(){
	Substring s1;
	
	string s = "bbbbb";
	
	cout << s1.lengthOfLongestSubstring(s);
}
