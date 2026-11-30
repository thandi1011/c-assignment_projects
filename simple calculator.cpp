#include <iostream>

using namespace std;

int main(){
	//Declaration of variables tp store two numbers and operator
	double number1,number2;
	char op;
	//Prompt the user to enter details
	cout<<"Enter first number:";
	cin>>number1;
	cout<<"Enter an operator(+,-,*,/):";
	cin>>op;
	cout<<"Enter second number:";
	cin>>number2;
	
	//Use a switch statement to perform selected operation
	switch(op)
	{
	case'+':
		cout<<"Result="<<number1 + number2<<endl;
		break;
	case'-':
		cout<<"Result="<<number1 - number2<<endl;
		break;
	case'*':
		cout<<"Results="<<number1 * number2<<endl;
		break;
	case'/':
		//Ensure division by zero is handled
		if(number2 !=0){
			cout<<"Result="<<number1 / number2<<endl;
		}else{
			cout<<"Error:division by zero not allowed."<<endl;
		}
		break;
	default:
		cout<<"ERROR:invalid operator entered."<<endl;
		break;
	}
	return 0;
}