#include<iostream>
using namespace std ;

void swap(int arr[], int i, int min)
{
	int temp = arr[i] ;
	arr[i] = arr[min] ; 
	arr[min] = temp ;
}

int main()
{
	int arr[] = {1,2,3,4,5} ;
	int len=5, sum=0, n ;
	cout<<"Enter n (number of smallest elements to sum): " ;
    cin>>n ;
    if(n > len) 
	{
        cout<<"n should be less than or equal to the length of the array" ;
        return 1 ;
    }
//    used selection sort n time
	for(int i=0 ; i<n ; i++)
	{
		int minIndex = i ;
		for(int j=i+1 ; j<len ; j++)
		{
			if(arr[j] < arr[minIndex])
			{
				minIndex = j ;
			}
		}
		if(minIndex != i)
		{
			swap(arr, i, min) ;
		}
		sum += arr[i] ;
	}
	cout<<endl<<"Sum of the "<< n <<" smallest elements is "<<sum ;
	
	return 0 ;
}
