#include<iostream>
using namespace std ;

int main()
{
	int arr[] = {2,0,1} ;
	int arr1[3] = {0} ;
	int len = 3 ;
	
//	Nested loop n square
//	for(int i=0 ; i<len ; i++)
//	{
//		for(int j=i+1 ; j<len ; j++)
//		{
//			if(arr[i] > arr[j])
//			{
//				int temp = arr[j] ;
//				arr[j] = arr[i] ;
//				arr[i] = temp ;
//			}
//		}
//	}

//	Another wayyy
	for(int i=0 ; i<len ; i++)
	{
		arr1[arr[i]]++ ;
	}
	for(int i=0 ; i<len ; i++)
	{
		if(arr1[i]>0)
		arr[i] = i ;
	}
	for(int i=0 ; i<len ; i++)
	{
		cout<<arr[i]<<" " ;
	}
	
	return 0 ; 
}
// Optimised version done on Leetcode - 75
