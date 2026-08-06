#include <iostream>
using namespace std;

class Book{
	private:
		int book_id;
		string title;
		
		
	public:
		static int con_count, des_count;
		static int book_count;
		Book(){ 
			book_count++;
			con_count++; 
			cout << "Constructor called " << con_count << " times\n";}
			
		~Book(){des_count++;
		cout << "Destructor called " << des_count << " times" <<endl;}
		
		void display(){
			cout<< "Number of books exist is: " << book_count<<endl;;
		}
};

int Book::book_count=0;
int Book::con_count=0;
int Book::des_count=0;


int main(){
	Book b1, b2, b3, b4;
	
	b1.display();
	
	return 0;
}
