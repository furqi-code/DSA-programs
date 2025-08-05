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
	int exor_sum=0, set_bit=1, num1=0, num2=0 ;
	for(int i=0 ; i<len ; i++)
	{
		exor_sum ^= arr[i] ;
	}
	cout<<"XOR sum is: "<<exor_sum ;	// 2,2,5,7 = 2
	while((exor_sum & set_bit) == 0)
	{
		set_bit = set_bit<<1 ;
	}
	for(int i=0 ; i<len ; i++)
	{
		if(arr[i] & set_bit)
		{
			num1 ^= arr[i] ;
		}else{
			num2 ^= arr[i] ;
		}
	}
	cout<<endl<<"The two unique numbers are: "<<num1<<" and "<<num2 ;
	 
	return 0 ;	
}
