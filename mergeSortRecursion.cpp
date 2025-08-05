#include<bits/stdc++.h>
using namespace std ;

void merge(vector<int> &arr, int low, int mid, int high)
{
	vector<int> temp ; 
	int i=low, j = mid+1 ;
	while(i <= mid && j <= high)
	{
		if(arr[i] < arr[j])
		temp.push_back(arr[i++]) ;
		else
		temp.push_back(arr[j++]) ;
	}
	while(i<=mid)
	{
		temp.push_back(arr[i++]) ;
	}
	while(j<=high)
	{
		temp.push_back(arr[j++]) ;
	}
//	copying back temp to original arr
	for(int i=low, j=0 ; j<high-low+1 ; j++, i++)
	{
	 	arr[i] = temp[j] ;
	}
	
}

void mergeSort(vector<int> &arr, int low, int high)
{
	if(low < high)	
	{
		int mid = (low+high)/2 ;
		mergeSort(arr, low, mid) ;
		mergeSort(arr, mid+1, high) ;
		merge(arr, low, mid, high) ;
	}
}

int main()
{
	vector<int> arr = {2,4,6,8,1,2,3} ;
	int len = 7, low = 0, high = len-1 ;
	
	mergeSort(arr, low, high) ;
	for(int i=0 ; i<len ; i++)	
	{
		cout<<arr[i]<<" " ;
	}
	
	return 0 ;
}
