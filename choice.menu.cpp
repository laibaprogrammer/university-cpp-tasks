#include<iostream>
using namespace std;
int main() {
int choice;
cout<<"---MENU---"<<endl;
cout<<"1.PIZZA"<<endl;
cout<<"2.BURGER"<<endl;
cout<<"3.SANDWICH"<<endl;
cout<<"4.EXIT.PROGRAM"<<endl;
cout<<"Enter your choice from(1-4)";
cin>>choice;
switch (choice)
{
	case 1:
		cout<<"you selected pizza"<<endl;
		break;
	case 2:
			cout<<"you selected burger"<<endl;
		break;
	case 3:
		cout<<"You selected sandwich"<<endl;
		break;
	case 4:
		cout<<"Exiting program"<<endl;
		break;
	default:
		cout<<"Invalid!enter from(1-4)"<<endl;
		break;
}
	return 0;
	
	
	
}
