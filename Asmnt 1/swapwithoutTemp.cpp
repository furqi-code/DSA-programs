#include<iostream>
using namespace std ;

int main()
{
	int a, b ;
	cout<<"Enter two numbers "<<endl ;
	cin>> a >> b ;
	cout<<endl<<a<<" " ;
	cout<<b<<endl ;
	
	a = a+b ;
	b = a-b ;
	a = a-b ;

// Another wayy
//	a = a-b ;
//	b = a+b ;
//	a = b-a ;
	
// Another wayy
//	a = a*b ;
//	b = a/b ;
//	a = a/b ;
		
	cout<<a<<" " ;
	cout<<b ;
	
	return 0 ;
}
