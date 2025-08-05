#include<iostream>
using namespace std ;

int main()
{
    int arr[] = {1, 2, 3, 4, 5} ;
    int len = 5, pref_sum = 0, suf_sum = 0 ;
    int prefixArr[len] = {0}, suffixArr[len] = {0} ; 
    
    for(int i=0 ; i<len ; i++)	
    {
//    	prefixArr[i] = arr[i] + arr[i-1] ;
		pref_sum += arr[i] ;
		prefixArr[i] = pref_sum ;
	}
	for(int i=len-1 ; i>=0 ; i--)	
    {
//    	suffixArr[i] = arr[i] + arr[i+1] ;
    	suf_sum += arr[i] ;
		suffixArr[i] = suf_sum ;
	}
	cout<<"Input Array\n" ;
	for(int i=0 ; i<len ; i++)	
	{
		cout<<arr[i]<<" " ;
	}
	cout<<"\nPrefix Array\n" ;
	for(int i=0 ; i<len ; i++)	
	{
		cout<<prefixArr[i]<<" " ;
	}
	cout<<"\nSuffix Array\n" ;
	for(int i=0 ; i<len ; i++)	
	{
		cout<<suffixArr[i]<<" " ;
	}
	
	return 0 ;    
}
