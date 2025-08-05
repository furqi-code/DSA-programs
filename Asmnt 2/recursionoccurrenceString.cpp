#include<iostream>
using namespace std ;

int stringOccurrence(string word, char letter, int j, int count=0)
{
	if(j<0)
	{
		return count ;
	}else{
		if(word[j]==letter)
		{
			cout<<"j="<<j<<" " ;
			count++ ;
		}
		return stringOccurrence(word, letter, j-1, count) ;
	}
}

int main()
{
	string word ;
	char letter ;
	cout<<"ENter a word - " ;
	cin>> word ;
	cout<<"ENter a letter to count - " ;
	cin>> letter ;
	int len = word.length() ;
	
	cout<<endl<<"Count - "<<stringOccurrence(word,letter,len-1) ;
	
	return 0 ;
}
