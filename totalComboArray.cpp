#include<iostream>
using namespace std ;

int main()
{
	string str ;
	cout<<"Enter a string \n" ;
	cin>> str ;
	int len = str.size() ;
	int totalCombinations = (1<<len)-1 ;	// 2^len - 1
	
	cout<<"total Combinations: "<<totalCombinations<<endl ;	
	cout<<endl ;
//  used Bit manipulation to list all combinations
	for(int i=1 ; i<=totalCombinations ; i++)	
	{
		string s = "" ;
		for(int j=0 ; j<len ; j++)
		{
			if(i & (1<<j))
			s += str[j] ;
		}
		cout<<s<<endl ;
	}
//	bitwise AND operation between the current combination number (represented as a binary number) and
// each bit position corresponding to the indices of the string

	return 0 ;
}
