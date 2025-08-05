#include<iostream>
#include<list>
using namespace std ;

int main()
{
	list<int> hello {8,5,4,7} ;
	int *head = hello[1] ;
	int *p = head ;
	
	while(head != NULL)
	{
		
		head = head->next ;
	}
	
	return 0 ;
}
