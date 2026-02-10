#include <iostream>
using namespace std;
int main()
{
	string yourName, country, broName, brage;
//	double age;
	float age;
//	int age;
	system("color B");
	cout<<"Please enter your name : ";
	getline(cin ,yourName);
	cout<<"Please enter your brother name : ";
	getline(cin ,broName);
	cout<<"Please enter your age : ";
	cin>>age;
	cout<<"Please enter your brother age : ";
	cin>>brage;
	cout<<"Where are you from ? : ";
	cin>>country;
	cout<<"--------------------"<<endl;
	cout<<"My name is : "<< yourName <<endl;
	cout<<"My Brother Name is : "<< broName <<endl;
	cout<<"My age  is : "<< age << " year old."<<endl;
	cout<<"My brother age is : "<< brage << " year old."<<endl;
	cout<<"I am from  : "<< country <<endl;
	return 0;

}
