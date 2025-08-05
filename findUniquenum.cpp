#include<iostream>
#include<vector>
using namespace std ;

int main()
{
	int len ;
	cout<<"Enter len of an array: " ;
	cin>> len ;
	vector<int> arr(len) ;    
	cout<<"Enter inputs\n" ;
	for(int i=0 ; i<len ; i++)
	{
		cin>> arr[i] ;
	}
	
// XOR operation - same bits cancel out giving zero
	int exor=0 ;
	for(int i=0 ; i<len ; i++)
	{
		exor ^= arr[i] ;
	}
	cout<<"Unique number is: "<<exor ;
	
//	HashMap frequency array
	int max = arr[0] ;
	bool found = false ;
	for(int i=1 ; i<len ; i++)
	{
		if(arr[i]>max)
		{
			max = arr[i] ;
		}
	}
	vector<int> freq(max+1,0) ;		// int freq[max+1] = {0}
	for(int i=0 ; i<len ; i++)
	{
		freq[arr[i]]++ ;
	}
	for(int i=0 ; i<=max ; i++)
	{
		if(freq[i]==1)
		{
			cout<<"\nUnique number is: "<<i ;
			found = true ;
			break ;		// if u want only 1 Unq number
		}
	}
	if(!found) 
	{
        cout<<"\nNo unique number found" ;
    }
	
//	N square
	bool found1 = false ;
	int cnt ;
	for(int i=0 ; i<len ; i++)
	{
		cnt=1 ;
		for(int j=0 ; j<len ; j++)
		{
			if(i!=j && arr[i]==arr[j])
			{
				cnt++ ;
			}
		}
		if(cnt==1)
		{
			cout<<"\nUnique number is: "<<arr[i] ;
			found1 = true ;
			break ;		// if u want only 1 Unq number
		}
	}
	if(!found1) 
	{
        cout<<"\nNo unique number found" ;
    }
	
	return 0 ;
}
