#include<iostream>
using namespace std ;

int main()
{
	int arr[] = {1,2,3,4,5,7,7,4} ;
	int len=8 ;

//	Bruteforce	
	for(int i=0 ; i<len ; i++)
	{
		for(int j=i+1 ; j<len ; j++)
		{
			if(arr[i]==arr[j])
			{
				cout<<arr[j]<<" " ;
			}
		}
	}
	
	return 0 ;
}
