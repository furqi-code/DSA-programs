#include<iostream>
using namespace std ;

int Toh(int n, char source, char helping, char destination)
{
	static int moves=0 ;
	if(n>0)
	{
		Toh(n-1,source,destination,helping) ;
		cout<<"moving disk from "<<source<<" to "<<destination<<endl ;
		moves++ ;
		Toh(n-1,helping,source,destination) ;	
	}	
	return moves ;
}

main()
{
	int n ;
	char t1, t2, t3 ;
	cout<<"enter number of disk - " ;
	cin>>n ; 
	cout<<"enter tower names - "<<endl ;
	cin>>t1 >> t2 >> t3 ;
	
	cout<<endl<<"Total moves - "<<Toh(n,t1,t2,t3) ; 
} 
