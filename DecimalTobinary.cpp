#include<iostream>
#include<vector>
using namespace std ;

int main()
{
	int num, i=0 ;
	cout<<"Enter a number - " ;
	cin>> num ;
	
	if(num==0)
	{
        cout<<0 ;
        return 0 ;
    }
    vector<int> binary(32,0) ;		
	while(num>0)
	{	
		binary[i++] = num%2 ;
		num /= 2 ;
	}
	cout<<"Binary representation: " ;		// The binary digits are stored in reverse order in the array
    for(int i=binary.size()-1 ; i>=0 ; i--) 
	{
        cout<<binary[i] ;
    }
//    OR
	cout<<endl<<"Actual Binary representation: " ;
    for(int j=i-1 ; j>=0 ; j--)
    {
        cout<<binary[j] ;
    }
	
	return 0 ;
}
