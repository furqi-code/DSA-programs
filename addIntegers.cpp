#include<iostream>
#include<vector> 
using namespace std ;

vector<int> addInteger(int num1[], int l1, int num2[], int l2) 
{
    vector<int> result ;
    int carry = 0, sum ;
    int i = l1 - 1 ;
    int j = l2 - 1 ;
    
    while(i >= 0 && j >= 0) 
    {
        sum = carry ;
        sum += num1[i] + num2[j] ;
        result.push_back(sum % 10) ;  
        carry = sum/10 ; 
        i-- ;
        j-- ;               
    }
// adding any remaining digits 
    while(i >= 0)
    {
        carry += num1[i] ;
        result.push_back(carry % 10) ;
        carry /= 10 ;
        i-- ;
    }
    while(j >= 0)
    {
        carry += num2[j] ;
        result.push_back(carry % 10) ;
        carry /= 10 ;
        j-- ;
    }
// if anything remains in carry
    if(carry > 0)
    {
        result.push_back(carry % 10) ;
    }
    return result ;    
}

int main()
{
	int num1[] = {1,5,0} ;
	int num2[] = {1,1} ;
	int l1 = 3, l2 = 2 ;
	
	vector<int> arr = addInteger(num1,l1,num2,l2) ;
	for(int i=arr.size()-1 ; i>=0 ; i--)
	{
		cout<<arr[i] ;
	}
	
	return 0 ;
}        
