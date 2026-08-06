#include <iostream>
#include <stack>
#include <map>
using namespace std;

class Parantheses{
	public:
		
		bool isValid(string s){
			
			if(s.length()%2 != 0){
				return false;
			}
				
			stack<char> st;
			
			for (size_t i=0; i<s.length(); i++){
				if(s[i] == '(') {st.push('(');}
				if(s[i] == '[') {st.push('[');}
				if(s[i] == '{') {st.push('{');}
				
				if(s[i] == ')' || s[i] == ']' || s[i] == '}'){
					if(st.empty()){
						return false;
					}
					if(!st.empty()){
						if((st.top() == '(' && s[i]==')') || (st.top() == '[' && s[i]==']') || (st.top() == '{' && s[i]=='}') ){
							st.pop();
						}
						else{
							return false;
						}
					}
				}
			}
			
			if(st.empty()){
				return true;
			}else{
				return false;
			}
			
		}
};

int main(){
	Parantheses p1;
	
	string s = "([])";
	
	cout << p1.isValid(s);
}
