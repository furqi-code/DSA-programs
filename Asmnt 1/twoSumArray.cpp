#include<iostream>
using namespace std ;

// bruteforce
//void twoSum(int arr[], int len, int sum)
//{
//	for(int i=0 ; i<len ; i++)
//	{
//		for(int j=i+1 ; j<len ; j++)
//		{
//			int total = arr[j] + arr[i] ;
//			if(sum==total)
//			{
//				cout<<"Found at index ["<<i<<"] & ["<<j<<"] : "<<arr[i]<<" & "<<arr[j]<<endl ;
////				cout<<1<<" " ;   // 1 tells us the no of pairs found
//			}else{
////				cout<<0<<" " ;   // by printing 0 we found at which iteration pair have been found, not necessarry
//			}
//		}
//	}
//}

// Another wayy 
bool twoSum(int arr[], int len, int sum)
{
	for(int i=0 ; i<len ; i++)
	{
		for(int j=1 ; j<=len-i ; j++)
		{
			int total = arr[j+i] + arr[i] ;
			if(sum==total)
			{
				return true ;
			}
		}
	}
	return false ;
}

int main()
{
	int arr[] = {10,3,8,21,20,13} ;
	cout<<twoSum(arr,6,23) ;
	
	return 0 ;
}
