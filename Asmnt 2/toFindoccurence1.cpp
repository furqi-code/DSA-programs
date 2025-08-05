#include<iostream>
using namespace std ;

int max_occurrence(int nums[],int len,int max) 
{
    int arr[max+1]={0} ;
    for(int i=0 ; i<len ; i++)      
	{
    	arr[nums[i]]++ ;        //  Count the occurrences of each number
	}
	int max1 = arr[0], maxElement=0 ;
	for(int i=0 ; i<max+1 ; i++)
	{
		if(arr[i]>max1)
		{
			maxElement = i ;    // Store the number with maximum occurrence
			max1 = arr[i] ;     // Store the maximum occurrence
		}
	}
	return maxElement ;
//	return max1 ;
}
    
int main()
{
	int arr[]={1,2,3,1,1,3,7,3,3} ;
	int max=arr[0], len=9 ;
	
	for(int i=0 ; i<len ; i++)
	{
		if(arr[i]>max)
		{
			max = arr[i] ;
		}
	}
	cout<<max_occurrence(arr,len,max) ;
	
	return 0 ;
}
