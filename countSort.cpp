#include<iostream>
using namespace std ;

int main()
{
    int arr[] = {5, 4, 3, 2, 1} ;
    int len = 5, max = 5 ; 
    int freq[max+1] = {0}, outputArr[len] = {0} ;	
	
	for(int i=0 ; i<len ; i++)	
	{		
		freq[arr[i]]++ ;
	}
	for(int i=1 ; i<max+1 ; i++)	
	{
		freq[i] = freq[i] + freq[i-1] ;		// cummulative_sum of freq arr
	}
	for(int i=len-1 ; i>=0 ; i--)	
	{
		outputArr[freq[arr[i]]-1] = arr[i] ;
		freq[arr[i]]-- ;
	}
	for(int i=0 ; i<len ; i++)	
	{		
		cout<<outputArr[i]<<" " ;
	}
	
	return 0 ;
}
