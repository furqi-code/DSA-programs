#include<iostream>
#include<cstring>
using namespace std ;

int palindrome(char str[], int i, int j, bool isPalindrome)
{
	if(i<j)
	{
		if(str[i] != str[j])
		{
			isPalindrome = false ;
			return isPalindrome ;
		}
		palindrome(str,i+1,j-1,isPalindrome) ;
	}
}

int main()
{	
	char str[51] ;
	bool isPalindrome ;
	cout<<"Enter a word\n" ;
	gets(str) ;
	int len = strlen(str) ;
	
	isPalindrome = palindrome(str,0,len-1,true) ;
	
	if(!isPalindrome)
	{
		cout<<"not a Palindrome" ;
	}else{
		cout<<"Palindrome" ;
	}
	
	return 0 ;
}
