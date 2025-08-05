#include<iostream>
using namespace std ;

class Node{
	public :
		int data ;
		Node *next ;
	Node()
	{
		this->next = NULL ;
	}
};

int get_highest(int arr[], int len)
{
	int max = arr[0] ;
	for(int i=0 ; i<len ; i++)
	{
		if(arr[i] > max)
		max = arr[i] ;
	}
	return max ;
}

int cnt_digits(int n)
{
	int digits = 0 ;
	while(n > 0)
	{
		int rem = n % 10 ;
		digits++ ;
		n /= 10 ;
	}
	return digits ;
}

// Function to get the digit at position p 
int get_digit(int n, int p)
{
	int rem ; 
	for(int i=0 ; i<p ; i++)
	{
		rem = n % 10 ;
		n /= 10 ;
	}
	return rem ;
}

void insert(Node **bin, int val, int i)
{
	Node *newNode = new Node() ;
	newNode->data = val ;
	Node *temp = bin[i]  ;
	if(temp==NULL)
	{
		bin[i] = newNode ;	// insert the node as the first element
	}else{
		while(temp->next != NULL)	// traverse to the end of the list
		{
			temp = temp->next ; 
		}
		temp->next = newNode ;	// Append the new node at the end
	}
}

int main()
{
    int arr[] = {5,4,35,2,11} ;
    int len = 5 ; 
    
    int max = get_highest(arr, len) ;
    int max_digits = cnt_digits(max) ;
    Node **bin ;
    bin = new Node *[10] ;
    for(int i=0 ; i<10 ; i++)
	{
		bin[i] = NULL ;
	}
	for(int j=1 ; j<=max_digits ; j++)
	{
		for(int i=0 ; i<len ; i++)
		{
			int index = get_digit(arr[i], j) ;
			insert(bin, arr[i], index) ;
		}
		int k=0 ;
		for(int i=0 ; i<10 ; i++)
		{
			Node *temp = bin[i] ;
			if(temp != NULL)
			{
				while(temp->next != NULL)	
				{
					arr[k++] = temp->data ;		// modify the element back in the array
					temp = temp->next ;
				}
				arr[k++] = temp->data ;	
			}
			bin[i] = NULL ;		// reset the bin for the next pass
		}
	}
	for(int i=0 ; i<len ; i++)
	{
		cout<<arr[i]<<" " ;
	}
    
    return 0 ;
}
