#include<iostream>
using namespace std ;

char greatestLetter(string s) 
{
    char output=0 ;
    int cnt = 0 ;
    for(int i=0 ; i<s.length() ; i++)
    {
        for(int j=0 ; j<s.length() ; j++)
        {
            if(s[j] == s[i] + 32)
            {
                cnt++ ;
                if(s[j] > output)  
                {
                    output = s[j] ;
                }
            }
        }
    }
    cout<<"number of lower-upper pair : "<<cnt<<endl ;
    return output-32 ;		
}

int main()
{
	string str ;
    getline(cin,str) ;
    
    cout<<greatestLetter(str) ;
	return 0 ;
}
