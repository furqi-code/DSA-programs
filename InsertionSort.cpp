#include<iostream>
using namespace std ;

int main()
{
	int arr[] = {8,5,4,7} ;
	int len = 4 ;
	
	for(int i=1 ; i<len ; i++)
	{
		int temp = arr[i], j = i-1 ;
		while(j>=0 && temp < arr[j])
		{
			arr[j+1] = arr[j] ;
			j-- ;
		}
		arr[j+1] = temp ;
	}
	for(int i=0 ; i<len ; i++)
	{
		cout<<arr[i]<<" " ;
	}
	
	return 0 ;
}
