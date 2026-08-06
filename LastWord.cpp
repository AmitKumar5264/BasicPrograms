#include <iostream>
using namespace std;

class LastWord{
public:
    int lengthOfLastWord(string s) {
    	
        int flag = 0;
    	
        for(int i = s.length()-1; i>=0; i--){
        	
        	if(s[i] == ' '){
        	    flag += 1;
        	}
        	if(s[i] != ' '){
        	    break;
        	}
        }
        
        if(flag == 0){
        for(int i = s.length()-1; i>=0; i--){
         	if(s[i]==' ' && flag == 0){
         	    return s.length()-i-1;
         	}
        }
        return s.length();
        }
        
        if(flag != 0){
        for(int i = s.length()-1-flag; i>=0; i--){
            if(s[i]==' '){
         	    return s.length()-1-i-flag;
         	}
        }
        return s.length()-flag;
        }
        
        return 0;
    }
};

int main(){
	LastWord l1;
	
	string s = "luffy is still joyboy  ";
	
	cout << l1.lengthOfLastWord(s) << endl;
	
}
