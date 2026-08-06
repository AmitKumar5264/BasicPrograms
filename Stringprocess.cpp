#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class Stringprocess {
public:
    string processStr(string s) {
    	
    	vector<char> letters = {'a', 'b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    	string result = "";
    	
        for(int i = 0; i<s.length(); i++){
        	if(find(letters.begin(), letters.end(),s[i]) != letters.end()){
        		result += s[i];
			}
			if(s[i] == '#'){
				result += result;
			}
			if(s[i] == '%'){
				reverse(result.begin(), result.end());
			}
			if(s[i] == '*'){
				if(!result.empty()){
				result.pop_back();
			}
			}
		}
		return result;
    }
};

int main(){
	Stringprocess p1;
	
	string s  = "a#b%*";
	
	cout << p1.processStr(s);
}
