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
    int arr[] = {8, 5, 4, 1} ;
    int len = 4 ; 
    
    for(int i=0 ; i<len-1 ; i++)
    {
        int minIndex = i ;
        for(int j=i+1 ; j<len ; j++)
        {
            if(arr[j] < arr[minIndex])
            {
                minIndex = j ;
            }
        }
// Swap the minimum element with the first element of the unsorted part
        if(minIndex != i)
        {
           swap(arr,i,minIndex) ;
        }
    }
    for(int i=0 ; i<len ; i++)
    {
        cout<<arr[i]<< " " ;
    }
    
    return 0 ;    
}
