#include<iostream>
using namespace std ;

int main()
{
	int array[] = {1,2,3,4,5,7} ;
	int num, len=6 ;
	cout<<"choose a number to find - " ;
	cin>> num ;
	
//	for(int i=0 ; i<len ; i++)
//	{
//		if(array[i]==num)
//		{
//			cout<<array[i] ;
//		}
//	}

// Another method	
//	for(int i=0 ; i<len ; i++)
//	{
//		if(array[i]==num)
//		{
//			int temp = array[0] ;
//			array[0] = array[i] ;
//			array[i] = temp ;
//			break ;
//		}
//	}

// Another method	
	for(int i=len ; i>0 ; i--)
	{								// swapping one by one till zero index
		if(array[i-1]==num)
		{
			int temp = array[i-2] ;
			array[i-2] = array[i-1] ;
			array[i-1] = temp ;
		}
	}
	for(int i=0 ; i<len ; i++)
	{
		cout<<array[i]<<" " ;
	}
		
	return 0 ;
}
