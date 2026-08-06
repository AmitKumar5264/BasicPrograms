#include <iostream>
using namespace std;

class Shape{
	public:
		virtual void draw() = 0;
};
class circle: public Shape{
	public:
	 void draw() override{
	 	cout << "Drawing Circle";
	 }
};

int main(){
	// Shape s; Error : cannot instantiate abstract class
	
	// Pointer to abstract class
	Shape *s = new circle();
	s->draw();
	delete s;	
	
}

