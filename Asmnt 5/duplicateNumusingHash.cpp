#include<iostream>
using namespace std ;

void duplicate(int num[],int len,int &max)
{
	int arr[max+1] = {0} ;
//	for(int i=0 ; i<len ; i++)
//	{
//		arr[num[i]]++ ;
//	}
//	for(int i=0 ; i<max+1 ; i++)
//	{
//		if(arr[i] > 1)
//		{
//			cout<<i<<" " ;
//		}
//	}
	
//	Another wayy minimizing one loop
	for(int i=0 ; i<len ; i++)
	{
		if(arr[num[i]]==1)
		{
			cout<<num[i]<<" " ;
		}else{
			arr[num[i]]++ ;
		}
	}  
}

int main()
{
	int arr[] = {1,2,3,4,5,7,7,4} ;
	int len=8, max = arr[0] ;
	
	for(int i=0 ; i<len ; i++)
	{
		if(arr[i] > max)
		{
			max = arr[i] ;
		}
	}
	duplicate(arr,len,max) ;	
		
	return 0 ;
}
