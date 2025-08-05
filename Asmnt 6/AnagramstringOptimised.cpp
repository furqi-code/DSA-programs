#include<iostream>
using namespace std ;

int main()
{
	int arr[26] = {0}, flag=0 ;    // Using 26 to accommodate ASCII characters
	string word, word1 ;
	cout<<"Enter string - " ;
	cin>> word ;
	cout<<"Enter string2 - " ;
	cin>> word1 ;
	
	if(word.length() != word1.length())
	{
		cout<<"not an Anagram" ;
	}else{
		for(int i=0 ; i<word.length() ; i++)
		{									
			arr[word[i]-'a']++ ;		
			arr[word1[i]-'a']++ ;
		}
		for(int i=0 ; i<26 ; i++)
		{
			if(arr[i] == 1)			// occurrence of a same letter will be atleast 2 to be the Anagram   
			{
				flag++ ;	
				break ;
			}
		}
		if(flag)
		{
			cout<<"not an Anagram" ;
		}else{
			cout<<"Anagram" ;	
		}
	}
	
	return 0 ;	
}
