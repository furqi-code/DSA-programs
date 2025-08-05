#include<iostream>
using namespace std ;

void lowerCase(string &str)
{
	for(int i=0 ; i<str.length() ; i++)
	{
		if(str[i]>64 && str[i]<91)
		{
			str[i] += 32 ;
		}
	}
}

void upperCase(string &str)
{
	for(int i=0 ; i<str.length() ; i++)
	{
		if(str[i]>96 && str[i]<123)
		{
			str[i] -= 32 ;
		}
	}
}

int main()
{
	string word ;
	cout<<"Enter first string - " ;
	cin>> word ;
	
//	lowerCase(word) ;
	upperCase(word) ;
	
	cout<< word ;
	
	return 0 ;	
}
