#include<iostream>
using namespace std ;

main()
{
	int t, orig, rem, rev=0, cnt=0 ;
	cout<<"Ek number de - " ;
	cin>>t ;
	orig = t ;
	
	for(t ; t>0 ;)
	{
		rem = t % 10 ;
		rev = (rev*10) + rem ;
		t /= 10 ;
		cnt++ ;
	}
	if(rev==orig)
	{
		cout<<"Palindrome number" ;
	}else{
		cout<<"not a Palindrome number" ;
	}
	cout<<endl<<"Digits : "<<cnt ;
}
