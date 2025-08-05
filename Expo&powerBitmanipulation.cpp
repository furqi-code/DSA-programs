#include<iostream>
using namespace std ;

int main()
{
//	Power of 2
	int base=2, pwr, result ;
	cout<<"Enter power of 2\n" ;
	cin>> pwr ;
	result = 1<<pwr ;
	cout<<result<<endl ;
	
//	Power of 4	 
	int base1=4, pwr1, result1 ;
	cout<<"Enter power of 4\n" ;
	cin>> pwr1 ;
	result1 = 1<<(2*pwr1) ;
	cout<<result1<<endl ;
	
//	Power of 8	
	int base2=8, pwr2, result2 ;
	cout<<"Enter power of 8\n" ;
	cin>> pwr2 ;
	result2 = 1<<(3*pwr2) ;
	cout<<result2 ;
	
	return 0 ;
}
