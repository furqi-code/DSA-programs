#include<iostream>
using namespace std ;

void swap(int arr[], int j, int nxt)
{
	int temp = arr[j] ;
	arr[j] = arr[nxt] ;
	arr[nxt] = temp ;
}	

int main()
{
	int arr[] = {54,22,14,4,1} ;
	int len = 5 ;
	
	for(int i=0 ; i<len-1 ; i++)
	{
		for(int j=0 ; j<len-i-1 ; j++)
		{
			if(arr[j] > arr[j+1])		// move the larger element towards the end
			{
				swap(arr, j, j+1) ;
			}
		}
	}
	for(int i=0 ; i<len ; i++)
	{
		cout<<arr[i]<<" " ;
	}

	return 0 ;
}
