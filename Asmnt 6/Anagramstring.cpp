#include<iostream>
using namespace std ;

int main()
{
	int arr[128] = {0} ;
	bool flag = true ;    // Using 128 to accommodate ASCII characters
	string word, word1 ;
	cout<<"Enter first string - " ;
	cin>> word ;
	cout<<"Enter second string - " ;
	cin>> word1 ;
	
	if(word.length() != word1.length())
	{
		cout<<"not an Anagram" ;
	}else{
		for(int i=0 ; i<word.length() ; i++)
		{
			arr[word[i]]++ ;
			arr[word1[i]]-- ;		 
		}
		for(int i=0 ; i<128 ; i++)
		{
			if(arr[i] != 0)			// occurrence will be put zero if they made up of same letters
			{
				flag = false ;
				break ;	
			}
		}
		if(flag)
		{
			cout<<"Anagram" ;	
		}else{
			cout<<"not an Anagram" ;
		}
	}
	
	return 0 ;	
}
