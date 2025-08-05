#include<bits/stdc++.h>
using namespace std ;

// The mergeArray function assumes that both input arrays are sorted in ascending order

vector<int> mergeArray(vector<int>arr1, vector<int>arr2)
{
	int i=0, j=0, len1 = arr1.size(), len2 = arr2.size() ;
	vector<int> result ;
	while(i<len1 && j<len2)
	{
		if(arr1[i] < arr2[j])
		{
			result.push_back(arr1[i++]) ;
		}else{
			result.push_back(arr2[j++]) ;
		}
	}
	while(i<len1)
	{
		result.push_back(arr1[i++]) ;
	}
	while(j<len2)
	{
		result.push_back(arr2[j++]) ;
	}
	return result ; 
}

int main()
{
	vector<int> arr1 = {1,2,3,4} ;
	vector<int> arr2 = {5,6,7} ;
	vector<int> arr3 = {11,12,13,14} ;
	vector<int> arr4 = {15,16,17} ;
//	Merge the arrays in pairs
	vector<int> result1 = mergeArray(arr1, arr2) ;
	vector<int> result2 = mergeArray(arr3, arr4) ;
	vector<int> result3 = mergeArray(result1, result2) ;
//	OR
//	vector<int> result1 = mergeArray(arr1, arr2) ;
//	vector<int> result2 = mergeArray(result1, arr3) ;
//	vector<int> result3 = mergeArray(result2, arr4) ;
	
	for(int i=0 ; i<result3.size() ; i++)
	{
		cout<<result3[i]<<" " ;
	}
	
	return 0 ;
}
