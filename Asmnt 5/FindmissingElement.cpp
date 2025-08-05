#include<iostream>
using namespace std ;

// Condition :- array starts from 1 and should be consecutive (no random number)

void findElement(int arr[],int len)
{
	for(int i=0 ; i<len-1 ; i++)
	{
		if(arr[i+1] - arr[i] != 1)
		{
			cout<< arr[i] + 1 <<" " ;
		}
	}	
	
//	Another wayy
//	for(int i=0 ; i<len ; i++)
//	{
//		if(arr[i]-i != arr[0])
//		{
//			cout<< arr[i] - 1 <<" " ;
//		}
//	}
}

int main()
{
	int arr[] = {1,2,3,5,7} ;
	int len=5 ;
	
	findElement(arr,len) ;
	return 0 ;
}
