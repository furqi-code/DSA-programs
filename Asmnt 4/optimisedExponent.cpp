#include<iostream>
using namespace std ;

int expo(int base, int pwr)
{
	if(pwr>0)
	{
		if(pwr%2==0)
		{
			return expo(base*base,pwr/2) ;
		}else{
			return base*expo(base*base,(pwr-1)/2 ) ;
		}
	}else{
		return 1 ;
	}
}

int main()
{
	int base, pwr ;
	cout<<"Enter base and power\n" ;
	cin>> base >> pwr ;

	cout<<base<<" to the power "<<pwr<<" is : "<<expo(base,pwr) ;
	
	return 0 ;
}
