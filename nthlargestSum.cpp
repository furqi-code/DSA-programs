#include<iostream>
using namespace std ;

void swap(int arr[], int j, int nxt)
{
	int temp = arr[j] ;
	arr[j] = arr[nxt] ; 
	arr[nxt] = temp ;
}

int main()
{
	int arr[] = {1,2,3,4,5} ;
	int len=5, sum=0, n ;
	cout<<"Enter n (number of largest elements to sum): " ;
    cin>>n ;		
    if(n > len) 
	{
        cout<<"n should be less than or equal to the length of the array" ;
        return 1 ;
    }
//    used bubble sort n time 
    for(int i=0 ; i<n ; i++)
    {
    	for(int j=0 ; j<len-i-1 ; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swap(arr, j, j+1) ;
            }
        }
        sum += arr[len-i-1] ; 
	}
    cout<<endl<<"Sum of the largest "<< n <<" elements is "<<sum ;
	
	return 0 ;
}
