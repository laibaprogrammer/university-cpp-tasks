#include<iostream>
using namespace std;
int main() {
	int num1,num2;
	char op;
	cout<<"Enter first number:";
	cin>>num1;
	cout<<"enter the operator(+,-,*,/):";
	cin>>op;
	cout<<"Enter secound number:";
	cin>>num2;
	switch (op)
	{
	case'+'	:
	    cout<<num1<<"+"<<num2<<"="<<num1+num2<<endl;
	    break;
	case'-':
		cout<<num1<<"-"<<num2<<"="<<num1-num2<<endl;
		break;
	case'*':
		cout<<num1<<"*"<<num2<<"="<<num1*num2<<endl;
		break;
	case'/':
		if(num2!=0)
		cout<<num1<<"/"<<num2<<"="<<num1/num2<<endl;
		else
			cout<<"Error!Division by zero";
		default:
			cout<<"Invalid operator!choose from(+,-,*,/)";
			break;
		}
			return 0;
		
	
	
}
