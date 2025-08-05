#include<iostream>
using namespace std ;

int main()
{
	int arr[] = {4,6,3,7,2} ;
	int len = 5 ;
	
	for(int i=0 ; i<len ; i++)
	{
		for(int j=i ; j<len ; j++)
		{
			int k = j+1 ;
			if(arr[k] < arr[j])
			{
				j++ ;
				k++ ;
			}else{
				k++ ;
			}
		}
		// swap
		if(k != j)
		{
			int temp = arr[k] ;
			arr[k] = arr[i] ;
			arr[i] = temp ;
		}
	}
	
	return 0 ;
}

// addition of diagnol elements
// getting the sum of nth highest elements in array
// getting the sum of nth lowest elements in array
// implement all the sort in linked list
