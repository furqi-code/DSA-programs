#include<iostream>
#include<cstring>
using namespace std ;

void reverseString(char str[], int i, int j)
{
	if(i<j)
	{
		int temp = str[i] ;
		str[i] = str[j] ;
		str[j] = temp ;
		reverseString(str,i+1,j-1) ;
	}
}

int main()
{	
	char str[51], temp[51] ;
	bool palindrome = true ; 
	cout<<"Enter a word\n" ;
	gets(str) ;
	int len = strlen(str) ;
	
	for(int i=0 ; i<len ; i++)
	{
		temp[i] = str[i] ;      // copying the original string to temp
	}
	reverseString(str,0,len-1) ;
	for(int i=0 ; i<len ; i++)
	{
		if(temp[i] != str[i])    // comparing temp & reversed string
		{
			palindrome = false ;
			break ;
		}
	}
	if(!palindrome)
	{
		cout<<"not a Palindrome" ;
	}else{
		cout<<"Palindrome" ;
	}
	
	return 0 ;
}
