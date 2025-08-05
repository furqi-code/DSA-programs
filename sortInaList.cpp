#include<bits/stdc++.h>
using namespace std ;

void sortInaList(vector<int> &arr, int low, int mid, int high)
{
	vector<int> temp ;
	int i=0, j = mid+1 ;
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
	arr.clear() ;
	for(int i=0 ; i<temp.size() ; i++)
	{
		arr.push_back(temp[i]) ;
	}
}

int main()
{
	vector<int> arr = {2,4,4,6,8,1,2,3} ;
	int len = 8, low = 0, high = len-1 ;
	
//	mid is the last index of the first array
	sortInaList(arr, low, 4, high) ;
	for(int i=0 ; i<len ; i++)	
	{
		cout<<arr[i]<<" " ;
	}
	
	return 0 ;
}
