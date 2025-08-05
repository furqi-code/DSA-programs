#include<iostream>
using namespace std ;

// difference of sum & element method
bool twoSum(int arr[], int sum, int j)
{
	static int remaining ;
	if(sum>arr[j])
	remaining = sum - arr[j] ;
	else
	remaining = arr[j] - sum ;
	
	if(j>=0)
	{
		if(arr[j] == remaining)
		{
			return true ;
		}
		twoSum(arr,sum,j-1) ;
	}else{
		return false ;
	}
}

int main()
{
	int arr[] = {10,3,8,21,20,13} ;
	cout<<twoSum(arr,23,6-1) ;	
}
