#include<iostream>
using namespace std ;

int occurrence(int num,int find)
{
	static int frequency=0 ;
	if(num==0)
	{
		return frequency ;
	}
	else{
		if(num%10==find)
		{
			frequency++ ;
		}
		return occurrence(num/10,find) ;
	}
}

int main()
{
	int num, find ;
	cout<<"Enter a number - " ;
	cin>> num ;
	cout<<"Digit to find - " ;
	cin>> find ;
	
	if(find<0 || find>9)
	{
        cout<<"Invalid digit input" ;
    }else{
        int frequency = occurrence(num,find) ;
        cout<<"Frequency of digit "<< find <<" in "<< num <<" is: "<< frequency ;
    }
	
	return 0 ;
}
