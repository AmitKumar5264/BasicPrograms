#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Stringprocess2{
public:
    char processStr(string s, long long k) {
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
		if(s.length()>k){
			return result[k];
		}else{
			return '.';
		}
		return '\0';
    }
};

int main(){
	Stringprocess2 s1;
	
	string s = "%edx#n#lkc####uom##qg#%#b#ek%##%%ocr#m%#fv%i%%#n#u%%#n#q%v#rwvd##t###%#%%%o*##r#gr*gz#dm%ez";
	long long int k = 4780;
	
	cout << s1.processStr(s, k);
}
