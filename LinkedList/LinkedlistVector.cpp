#include<iostream>
#include<vector>
using namespace std ;

class Node{
	public :
		int	data ;
		Node *next ;
}*head = NULL ;

void createList(vector<int> &numbers)
{
	Node *temp, *last ;
	last = new Node ;
	last->data = numbers[0] ;
	last->next = NULL ;
	head = last ;
	for(int i=1 ; i<numbers.size() ; i++)
	{
		temp = new Node ;
		temp->data = numbers[i] ;
		temp->next = NULL ;
		last->next = temp ;
		last = temp ;
	}
}

void display(Node *head)
{
	cout<<endl ;
	while(head!=NULL)
	{
		cout<<head->data<<" " ;
		head = head->next ;
	}
}

int sumList(Node *head)
{
	int sum=0 ;
	while(head!=NULL)
	{
		sum += head->data ;
		head = head->next ;
	}
	return sum ;
}

int averageList(Node *head)
{
	int sum=0 ;
	while(head!=NULL)
	{
		sum += head->data ;
		head = head->next ;
	}
	return sum/2 ;
}

int productList(Node *head)
{
	int prod=1 ;
	while(head!=NULL)
	{
		prod *= head->data ;
		head = head->next ;
	}
	return prod ;
}

int maxList(Node *head)
{
	int max = head->data ;
	while(head!=NULL)
	{
		if(head->data > max)
		{
			max = head->data ;
		}
		head = head->next ;
	}
	return max ;
}

int minList(Node *head)
{
	int min = head->data ;
	while(head!=NULL)
	{
		if(head->data < min)
		{
			min = head->data ;
		}
		head = head->next ;
	}
	return min ;
}

void deleteList(Node *head, int value)
{
	Node *prev = NULL ;
	while(head!=NULL)
	{
		if(head->data==value)
		{
			prev->next = head->next ;
			delete head ;
		}
		prev = head ;
		head = head->next ;
	}
}

int main()   
{
	vector<int> numbers ;
	int length, temp ;
	cout<<"Enter Nodes of linkedlist - " ;
	cin>> length ;
	cout<<"Enter numbers\n" ;
	for(int i=0 ; i<length ; i++)
	{
		cin>> temp ;
		numbers.push_back(temp) ;
	}
	
	createList(numbers) ;
	display(head) ;
	cout<<endl ;
	cout<<endl<<"sum of Nodes : "<<sumList(head) ;
	cout<<endl<<"average of Nodes : "<<averageList(head) ;
	cout<<endl<<"product of Nodes : "<<productList(head) ;
	cout<<endl<<"max in Nodes : "<<maxList(head) ;
	cout<<endl<<"min in Nodes : "<<minList(head) ;	
	deleteList(head,5) ;
	cout<<endl ;
	display(head) ;
	
	return 0 ;
}
