#include<iostream>
using namespace std ;

int search(int array[],int len,int &find, int i=0)
{
	static int j=len-1 ;
	int mid = (i+j)/2 ;
	if(i<=j)
	{
		if(array[mid]==find)
		{
			return mid ;   // mid is index/pointer just like i,j 
		}
		else if(find > array[mid])
		{
			i = mid+1 ;
			return search(array,len,find,i) ;
		}
		else{
			j = mid-1 ;
			return search(array,len,find,i) ;
		}
	}else{
		return -1 ;
	}
}

int main()
{
	int length, find, result ;
	cout<<"size of the array - " ;
	cin>> length ;
	int array[length] ;

	for(int i=0 ; i<length ; i++)
	{
		cout<<"Element at index ["<<i<<"] is " ;
		cin>> array[i] ;
	}
	cout<<"\nNumber to find - " ;
	cin>> find ;
	
	result = search(array, length, find) ;
    if(result != -1) 
	{
        cout<<"Element found at index "<<result ;
    }else{
        cout<<"Element not found" ;
    }
	
	return 0 ;
}
