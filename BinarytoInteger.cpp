#include<iostream>
using namespace std ;

int main()
{
	int len, prod, result=0 ;
	cout<<"Enter length of the binary numbers - " ;
	cin>> len ;
	int cnt = len ;
	int binary[len] ;
	
	for(int i=0 ; i<len ; i++)
	{
		cout<<"Binary digit at index ["<<i<<"] - " ;
		cin>> binary[i] ;
	}	
	for(int i=0 ; i<len ; i++)
	{
		cout<< binary[i] ;
	}	
	cout<<endl ;
	for(int i=0 ; i<len ; i++)
	{
//		if(binary[i] == 1)
//		{
//			prod = (1 << (len-i-1)) ;
//            result += prod ; 
//        }
		if(binary[i]==1)
		{
			prod=1 ;
			for(int i=0 ; i<cnt-1 ; i++)
			{
				prod *= 2 ;
			}		
			result += prod ;
		}
		cnt-- ;
	}
	cout<<result ;
	
	return 0 ;
}
