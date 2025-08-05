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

// Another wayy
//void reverseString(char str[], int len, int i)
//{
//	if(i<len/2)
//	{
//		int temp = str[i] ;
//		str[i] = str[len-1-i] ;
//		str[len-1-i] = temp ;
//		reverseString(str,len,i+1) ;
//	}
//}

int main()
{	
	char str[51] ;
	cout<<"Enter a word\n" ;
	gets(str) ;
	int len = strlen(str) ;

	reverseString(str,0,len-1) ;
//	reverseString(str,len,0) ;
	for(int i=0 ; i<len ; i++)
	{
		cout<<str[i] ;
	}
	
	return 0 ;
}
