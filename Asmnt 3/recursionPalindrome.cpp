#include<iostream>
using namespace std ;

//int rev=0 ;
int palindrome(int p)
{
	int rem ;
	static int rev=0 ;
	if(p!=0)
	{
		rem = p%10 ;
		rev = rev*10 + rem ;
		p /= 10 ;
		return palindrome(p) ;
	}else{
		return rev ;
	}
}

// Another wayy using reference variable
//int palindrome(int p, int &rev)
//{
//	int rem ;
//	if(p!=0)
//	{
//		rem = p%10 ;
//		rev = rev*10 + rem ;
//		p /= 10 ;
//		return palindrome(p,rev) ;
//	}else{
//		return rev ;
//	}
//}

// Another wayy using default parameter
//int palindrome(int p, int rev=0)
//{
//	int rem ;
//	if(p!=0)
//	{
//		rem = p%10 ;
//		rev = rev*10 + rem ;
//		p /= 10 ;
//		return palindrome(p,rev) ;
//	}else{
//		return rev ;
//	}
//}

main()
{
	int num, rev=0 ;
	cout<<"Enter number : " ;
	cin>> num ;
	
	if(palindrome(num)==num)
	{
		cout<<"This is palindrome" ;		
	}else{
		cout<<"Not a palindrome" ;		
	}	
}
