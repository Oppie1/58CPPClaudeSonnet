#include <iostream>
using namespace std;


//Templates let you write one function that works with many types. Instead of writing separate functions for int,
//double, char, etc., you write one template. The compiler then makes a type-specific version for you 
//when you use it.

template<class Number>//"Number" is a placeholder for a type (like int or double)
Number addSomething(Number a, Number b) {
	//Adds two values of the same type and returns the sum. The compiler creates the right version based on the 
	//type you passed in/ This creation is called "template instantitation."
	return a + b;
}

//When you call the function, the compiler figures our the type from your arguments. This is called "type deduction"
//Both parameters must be the same type, or the compiler will report and error.

int main() {
	double x = 7, y = 43.54, z;//double stores decimal numbers
	z = addSomething(x, y);//The compiler makes addSometing<double> here.
	cout << z << endl;
}

//Templates help you avoid repeating code. Without them, you might write addInt(), addDouble, addChar(), and so on.
//Templates keep your code safter and easier to reuse. Think of them as blueprints the compiler uses to build
//type-specific function for you automatically.