#include<bits/stdc++.h>
using namespace std ;

//vector<int> addExceptSelf(vector<int>& nums) 
//{
//    vector<int> prefix, suffix, ans ;
//    int prefix_sum = 0, suffix_sum = 0, len = nums.size() ;
//// storing the prefix & suffix sum
//    for(int i=0, j=len-1 ; i<len || j>=0 ; i++, j--)
//    {
//        prefix_sum += nums[i] ;
//        suffix_sum += nums[j] ;
//        prefix.push_back(prefix_sum) ;
//        suffix.insert(suffix.begin(), suffix_sum) ;
//    }
//// using pref & suf vector to determine the sum
//    for(int i=0 ; i<len ; i++)
//    {
//        int sum = 1, j = i-1, k = i+1 ;
//        if(j >= 0 && k <= len-1)
//        sum = prefix[j] + suffix[k] ;
//        else if(i == len-1)
//        sum = prefix[j] ;
//        else if(i == 0)
//        sum = suffix[k] ;
//        ans.push_back(sum) ;
//    }
//    return ans ;
//}

// Another wayy optimized
vector<int> addExceptSelf(vector<int>& nums) 
{
	int len = nums.size(), total_sum = 0 ;
    vector<int> ans(len) ;
    for(int i=0 ; i<len ; i++)
    {
    	total_sum += nums[i] ;
	}
	for(int i=0 ; i<len ; i++)
	{
		ans[i] = total_sum - nums[i] ;
	}
    return ans ;
}

int main()
{
	vector<int> arr = {1,2,3,4} ;	
	vector<int> ans = addExceptSelf(arr) ;
	for(int i=0 ; i<ans.size() ; i++)
	{
		cout<<ans[i]<<" " ;
	}
	
	return 0 ;
}
