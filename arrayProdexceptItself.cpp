#include<bits/stdc++.h>
using namespace std ;

vector<int> productExceptSelf(vector<int>& nums) 
{
    vector<int> ans ;
    int len = nums.size(), total_prod = 1 ;
    for(int i=0 ; i<len ; i++)
    {
    	total_prod *= nums[i] ;
	}
	for(int i=0 ; i<len ; i++)
	{
		int current_prod = total_prod / nums[i] ;
		ans.push_back(current_prod) ;
	}
    return ans ;
}

int main()
{
	vector<int> arr = {1,2,3,4} ;		
	vector<int> ans = productExceptSelf(arr) ;
	for(int i=0 ; i<ans.size() ; i++)
	{
		cout<<ans[i]<<" " ;
	}
	
	return 0 ;
}
