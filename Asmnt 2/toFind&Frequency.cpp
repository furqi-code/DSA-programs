#include<iostream>
using namespace std ;

int main()
{
	int size , number , frequency=0 ;
	cout<<"Size of array(+ve integer) - " ;
	cin>> size ;
	int array[size] ;
	
	for(int i=0 ; i<size ; i++)
	{
		cout<<"Element at ["<<i<<"] " ;
		cin>> array[i] ;
	}
	cout<<"Array output :"<<endl ;
	for(int i=0 ; i<size ; i++)
	{
		cout<<array[i]<<" " ;
	}
	cout<<endl ;
	
	cout<<"pick a number : " ;
	cin>> number ;
	
	for(int i=0 ; i<size ; i++)
	{
		if(array[i]==number)
		{
			cout<<i<<" " ;
			frequency++ ;
		}
	}
	if(!frequency)
	{
		cout<<"Character not Found" ;
	}else{
		cout<<endl<<"Frequency - "<<frequency ;
	}
	
	return 0 ;
}
