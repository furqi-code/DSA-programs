#include<iostream>
#include<string>
using namespace std ;

string convertToString(int n)
{
	if(n == 0) 
	return "0" ;
	string str = "" ;
	while(n>0)
	{
		int digit = n % 10 ;
		str += (digit + '0') ;
		n /= 10 ;
	}
	for(int i=0,j=str.length()-1 ; i<j ; i++,j--)
	{
		int temp = str[i] ;
		str[i] = str[j] ;
		str[j] = temp ;
	}
	return str ;
}

int main()
{
	int n ;
	cout<<"Enter a number - " ;
	cin>> n ;
	cout<<convertToString(n) ;
	
	return 0 ;
}
