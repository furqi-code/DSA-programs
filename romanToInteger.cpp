#include<iostream>
using namespace std ;

// IV = 4, VI = 6 why??
//larger number comes first so its added
// when a smaller value precedes a larger value, it is subtracted
// I=1, V=5, X=10, L=50, C=100, D=500, M=1000 ;

int romanToInt(string s) 
{
    int result = 0;
    for(int i=0 ; i<s.length() ; ++i) 
	{
        if(s[i] == 'I' && (s[i + 1] == 'V' || s[i + 1] == 'X')) 
		{
            result -= 1;
        }else if (s[i] == 'X' && (s[i + 1] == 'L' || s[i + 1] == 'C')) 
		{
            result -= 10;
        }else if (s[i] == 'C' && (s[i + 1] == 'D' || s[i + 1] == 'M')) {
            result -= 100;
        }else {
            switch(s[i]) 
			{
                case 'I':
                    result += 1;
                    break;
                case 'V':
                    result += 5;
                    break;
                case 'X':
                    result += 10;
                    break;
                case 'L':
                    result += 50;
                    break;
                case 'C':
                    result += 100;
                    break;
                case 'D':
                    result += 500;
                    break;
                case 'M':
                    result += 1000;
                    break;
            }
        }
    }
    return result ;
}

int main()
{
	string str ;
    cout << "Enter the Roman numeral: " ;
    cin >> str ;
    int result = romanToInt(str) ; 
    cout << "Integer representation: " << result ;
	
	return 0 ;
}
