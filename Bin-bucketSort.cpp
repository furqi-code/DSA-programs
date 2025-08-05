#include<iostream>
using namespace std ;

class Node{
	public:
		int data ;
		Node *next ;
	Node()
	{
		this->next = NULL ;
	}
};

int maxElement(int arr[], int l) 
{
	int the = arr[0] ;
	for(int i=0 ; i<l ; i++)
	{
		if(arr[i] > the)
		the = arr[i] ;
	}
	return the ;
}

void insert(Node **Bins, int data)
{
	Node *newNode = new Node() ;
	newNode->data = data ;
	Node *temp = Bins[data] ;
	if(temp==NULL)
	{
		Bins[data] = newNode ;
	}else{
		while(temp->next != NULL)
		{
			temp = temp->next ;
		}
		temp->next = newNode ;
	}
}

int main()
{
	int arr[] = {5,4,3,2,67} ;
	int len = 5 ;
	
	int max = maxElement(arr,len) ;
	Node **Bins ;
	Bins = new Node *[max+1] ;
	for(int i=0 ; i<max+1 ; i++)
	{
		Bins[i] = NULL ;
	}
	for(int i=0 ; i<len ; i++)
	{
		insert(Bins,arr[i]) ;
	}
// 	print the output
	int j=0 ;
	Node *temp ;
	while(j < max+1)
	{
		if(Bins[j] != NULL)
		{
			temp = Bins[j] ; 
			cout<<temp->data<<" " ;
			while(temp->next != NULL)
			{	
				temp = temp->next ;
				cout<<temp->data<<" " ;
			}
		}
		j++ ;
	}
//	or modify the Arr
//	int k=0 ;
//	for(int i=0 ; i<max+1 ; i++)
//	{
//		Node *temp = Bins[i] ;
//		if(temp != NULL)
//		{
//			while(temp->next != NULL)
//			{
//				arr[k++] = temp->data ;
//				temp = temp->next ;
//			}
//			arr[k++] = temp->data ;	
//		}
//	}
//	for(int i=0 ; i<len ; i++)
//	{
//		cout<<arr[i]<<" " ;
//	}
			
	return 0 ;
}
