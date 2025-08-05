#include<iostream>
using namespace std ;

//	Sort first then compare each element
void sort(string &str)
{
	for(int i=0 ; str[i]!='\0' ; i++)
	{
		for(int j=i+1 ; str[j]!='\0' ; j++)
		{
			if(str[i] > str[j])
			{
				char temp = str[j] ;
				str[j] = str[i] ;
				str[i] = temp ;
 			}	
		}	
	}	
}

int main()
{
	bool check = true ;
	string word ;
	string word1 ;
	cout<<"Enter first string - " ;
	cin>> word ;
	cout<<"Enter second string - " ;
	cin>> word1 ;
	
	if(word.length() != word1.length())
	{
		cout<<"not an Anagram" ;
	}else{
		sort(word) ;
		sort(word1) ;
//		display sorted strings
		cout<<word<<endl ;
		cout<<word1<<endl ;
		for(int i=0 ; i<word.length() ; i++)
		{
			if(word[i] != word1[i])
			{
				check = false ;
				break ;
			}
		}
		if(check)
        {
            cout<< "Anagram" ;
        }
        else{
            cout<< "not an Anagram" ;
        }
	}
	
	return 0 ;	
}
