#include<iostream>
using namespace std ;

int partition(int arr[], int l, int r)
{                              
	int pivot = arr[l], pivotIndex = l ;
	do{
		do{
			l++ ;
		}while(arr[l] < pivot) ;
		do{
			r-- ;
		}while(arr[r] > pivot) ;		
//	swap after getting l & r
		if(l < r)
		{
			int temp = arr[l] ;
			arr[l] = arr[r] ;
			arr[r] = temp ;
		}
	}while(l < r) ;
	// Now swap pivot with arr[r]
    int temp = arr[pivotIndex] ;
    arr[pivotIndex] = arr[r] ;
    arr[r] = temp ;
	return r ;		 // the correct position of pivot
}
        
void quicksort(int arr[], int l, int r)        
{
	if(l < r)
	{
		int index = partition(arr,l,r) ;
		quicksort(arr, l, index-1) ;	// left subArray
		quicksort(arr, index+1, r) ;	// right subArray
	}
}

int main()
{
	int arr[] = {3,11,4,2,INT_MAX} ;
	int len = 5 ;
	
	quicksort(arr, 0, len-1) ;
	for(int i=0 ; i<len ; i++)	
	{
		cout<<arr[i]<<" " ;
	}
	
	return 0 ;
}
