#include<iostream>
using namespace std ;

class Node{
	public:
		char data;
		Node *next;
}*head = NULL;

void createList(int l){
	char data;
	cout<<"Enter data in nodes : \n" ;
	cin>>data;
	Node *temp,*last;
	last = new Node();
	last->data = data;
	last->next = NULL;
	head = last;

	for(int i=1; i<l; i++){
		cin>>data;
		temp = new Node();
		temp->data = data;
		temp->next = NULL;
		last->next = temp;
		last = temp;
	}
}

void display(Node *head){
	cout<<endl ;
	while(head != NULL){
		cout<<head->data<<" ";
		head = head->next;
	}
	cout<<endl ;
}

void reverseNode(Node *current)
{
	Node *pre,*agla ;
	pre = NULL ;
	agla = NULL ;
	while(current!=NULL)
	{
		agla = current->next ;
		current->next = pre ;
		pre = current ;
		current = agla ;
	}
	head = pre ;
}

bool checkPalindrome(Node *s1, int len) 
{
	reverseNode(s1) ;
	while(head1!=NULL)
	{
		if(head1->data != head->data)
		{
			return false ;
		}
	}	
	return true ;
}

int main()
{
	int length ;
	cout<<"Enter number of nodes : " ;
	cin>>length ;

	createList(length) ;
	Node *head1 = head ;
	display(head) 
	bool flag = checkPalindrome(head,length) ;
	
	if(flag)
	cout<<"Palindrome string\n" ;
	else
	cout<<"not a Palindrome string\n" ;
	
	return 0 ;
}
