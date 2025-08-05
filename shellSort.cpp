#include<iostream>
using namespace std ;

int main()
{
	int arr[] = {5,4,13,72,1} ;
	int len = 5, j ;
	
	for(int interval=len/2 ; interval>0 ; interval/=2)
	{
		for(int i=interval ; i<len ; i++)
		{
			int temp = arr[i] ;
			j = i-interval ;
			while(j>=0 && arr[j] > temp)
			{
				arr[j+interval] = arr[j] ;
				j = j-interval ;
			}
			arr[j+interval] = temp ;
		}
	}
	for(int i=0 ; i<len ; i++)
	{
		cout<<arr[i]<<" " ;
	}
	
	return 0 ;
}
