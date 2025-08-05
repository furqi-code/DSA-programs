#include<iostream>
#include<string>  // without this also code will run
using namespace std ;

int main()
{
	string word ;
	char find ;
	int frequency=0 ;
	
	cout<<"Enter a word\n" ;
	cin>> word ;
	cout<<"Letter to find - " ;
	cin>> find ;
	int len = word.length() ;
	
	for(int i=0 ; i<len ; i++)
	{
		if(word[i]==find)
		{
			frequency++ ;
		}
	}
	if(!frequency)
	{
		cout<<"letter not Found" ;
	}else{
		cout<<frequency ;
	}
	
	return 0 ;
}
