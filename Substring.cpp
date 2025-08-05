#include<iostream>
using namespace std ;

int main()
{
	string str ;
	cout<<"Enter a string \n" ;
	cin>> str ;
	int len = str.size() ;
	
	cout<<endl ;
	for(int i=0 ; i<len ; i++)
	{
		string s = "" ;
		for(int j=i ; j<len ; j++)
		{
			s += str[j] ;
			for(int k=i ; k<=i ; k++)
			{
				cout<<s<<endl ;
			}
		}
	}
	
//	Another wayy using N square
//	for(int i=0 ; i<len ; i++)
//	{
//		string s = "" ;
//		for(int j=i ; j<len ; j++)
//		{
//			s += str[j] ;
//			cout<<s<<endl ;
//		}
//	}  
	
	return 0 ;
}
