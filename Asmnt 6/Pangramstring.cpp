#include<iostream>
using namespace std ;

bool checkIfPangram(string sentence) 
{
    int arr[26] = {0} ;
    if(sentence.length() < 26)
    { 
       return false ;
    }
    else{
        for(int i=0 ; i<sentence.length() ; i++)
        {
            arr[sentence[i]-'a']++ ;
        }
        for(int i=0 ; i<26 ; i++)
        {
            if(arr[i]==0)
            {
                return false ;
            }
        }
        return true ;
    }
}

int main()
{
	string word ;
	cin>> word ;
	
	cout<<checkIfPangram(word) ;
	return 0 ;
}
