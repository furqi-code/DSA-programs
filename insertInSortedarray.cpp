#include<iostream>
#include<vector> 
using namespace std ;

int main()
{
	int arr[] = {2,3,4,7,10,11,12} ;
	int len = 7, num = 1, flag = 0 ;
	vector<int> arr2 ;

//	optimized	
	for(int i=0 ; i<len ; i++)
	{
		if(!flag && num < arr[i])
		{
			flag=1 ;
			arr2.push_back(num) ;
		}
		arr2.push_back(arr[i]) ;
	}
	if(!flag)
	arr2.push_back(num) ;
	for(int i=0 ; i<arr2.size() ; i++)
	{
		cout<< arr2[i]<<" " ;
	}
	
//	Another wayy going from len to zero index
//	for(int i=len-1 ; i>=0 ; i--)
//	{
//		if(!flag)
//		{
//			if(num > arr[i])	
//			{
//				flag=1 ;
//				arr2.push_back(num) ;
//				arr2.push_back(arr[i]) ;
//			}
//			else{
//				arr2.push_back(arr[i]) ;
//			}
//		}
//		else{
//			arr2.push_back(arr[i]) ;
//		}
//	}
//	for(int i=len-1 ; i>=0 ; i--)
//	{
//		cout<< arr2[i]<<" " ;	
//	}

	return 0 ;
}
