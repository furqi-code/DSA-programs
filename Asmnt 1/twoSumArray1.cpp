#include<iostream>
using namespace std ;

// difference of sum & element method
void twoSum(int arr[], int len, int sum)
{
	int remaining=0 ; 
	for(int i=0 ; i<len ; i++)
	{
		if(sum>arr[i])
		remaining = sum-arr[i] ;
		else
		remaining = arr[i]-sum ;
		for(int j=0 ; j<len ; j++)
		{
			if(arr[j]==remaining)
			{
				cout<<"Found at index ["<<j<<"] : "<<arr[j]<<endl ;
		 	}
		}
	}
}

int main()
{
	int arr[] = {10,3,8,21,20,13} ;
	twoSum(arr,6,23) ;
//	int arr[] = {11,31,8,21,99,14} ;
//	twoSum(arr,6,27) ;
	
	return 0 ;
}
