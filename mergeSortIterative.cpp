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

int main()
{
	vector<int> arr = {2,4,6,8,1,2,3,4} ;
	int len = 8, i ;
	
	for(i=2 ; i<=len ; i=i*2)
	{
		for(int j=0 ; (i+j)-1<len ; j=i+j)		
		{
			int low = j ;
			int high = (i+j)-1 ;
			int mid = (low+high)/2 ;
			merge(arr, low, mid, high) ;
		}
	}
	if(i/2 < len)
	merge(arr, 0, (i/2)-1, len-1) ;
	for(int i=0 ; i<len ; i++)	
	{
		cout<<arr[i]<<" " ;
	}
	
	return 0 ;
}
