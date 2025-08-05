#include<iostream>
using namespace std ;

int expo(int base, int pwr)
{
	if(pwr>0)
	{
		return base*expo(base,pwr-1) ;
	}else{
		return 1 ;
	}
}

int main()
{
	int base, pwr, prod=1 ;
	cout<<"Enter base and power\n" ;
	cin>> base >> pwr ;
	
//	for(int i=0 ; i<pwr ; i++)
//	{
//		prod *= base ;
//	}
//	cout<<base<<" to the power "<<pwr<<" is : "<<prod ;

	cout<<base<<" to the power "<<pwr<<" is : "<<expo(base,pwr) ;
	
	return 0 ;
}
