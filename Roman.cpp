#include <iostream>
#include <string>
#include <map>
using namespace std;

class Roman{
public:
    map<char, int> m1 = {{'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000} };
	
    
    string input;

    int romanToInt(string s) {
        
        input = s;
        
        int result=0;
        
        for(int i=0; i<input.length(); i++){
            if(m1[input[i]] >= m1[input[i+1]]){
            
                result += m1[input[i]];
            }    
        
            if(m1[input[i]] < m1[input[i+1]]){
            
                result -= m1[input[i]];
               
            }
        }

        return result;

    }
};

int main(){
	Roman r1;
	cout << r1.romanToInt("III") << endl;
	cout << r1.romanToInt("LVIII") << endl;
	cout << r1.romanToInt("MCMXCIV") << endl;
	
	return 0;
}
