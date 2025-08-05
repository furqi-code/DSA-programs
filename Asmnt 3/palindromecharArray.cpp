#include<iostream>
#include<cstring>
using namespace std ;

main()
{
	char word[30] ;
	int len=0 ;
	bool flag = true ;
	cout<<"Enter a word "<<endl ;
	gets(word) ;
//	int len = strlen(word) ;

	for(int i=0 ; word[i]!='\0' ; i++)
	{
		len++ ;
	}
	
//	for(int i=0,j=len-1 ; i<j ; i++,j--)
//	{
//		if(word[i] != word[j])
//		{
//			flag = false ;
//			cout<<flag ;
//			break ;
//		}
//	}

//	Another better wayy
	for(int i=0 ; i<len/2 ; i++)
	{
		if(word[i] != word[len-i-1])
		{
			flag = false ;
			cout<<flag ;
			break ;
		}
	}
	if(flag)
	{
		cout<<flag ;
	}
}
