#include<iostream>
#include<string>   // without this also code will run
using namespace std ;

int main()
{
	string word ;
	bool flag=true ;
	cout<<"Enter a word\n" ;
	cin>> word ;
	int len = word.length() ;
	
	for(int i=0, j=len-1 ; i<j ; i++, j--)
	{
		if(word[i] != word[j])
		{
			flag=false ;
		}
	}

// Another better wayy
//	for(int i=0 ; i<len/2 ; i++) 
//	{
//        if(word[i] != word[len-i-1]) 
//		{
//            flag = false ;
//            break ;
//        }
//    }
    if(flag) 
	{
        cout<<word<< " is a palindrome." << endl ;
    }else{
        cout<<word<<" is not a palindrome." << endl ;
    }
}
