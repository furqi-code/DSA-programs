#include<iostream>
using namespace std ;

class Node{
	public:
		int data;
		Node *next;
}*head = NULL ;

void createList(int l){
	int data;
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
}

int middlElement(Node *p, int len)
{
	if(head == NULL)
        return -1 ; 
	int i=0 ;
	while(i<len/2)
	{
		p = p->next ;
		i++ ;
	}
	return p->data ;
}

//	Another wayyy tortois and hare
int middleElement(Node *fast)
{
	if(head == NULL)
    return -1 ; 
	Node *slow = fast ;  // both pointer starts from head node
	while(fast!=NULL && fast->next!=NULL)
	{
		slow = slow->next ;		// Move slow by one step
		fast = fast->next->next ;  // Move head (fast) by two steps	
	}
	return slow->data ;
}

int main()
{
	int length;
	cout<<"Enter number of nodes : " ;
	cin>>length ;
	
	createList(length) ;
	display(head) ;	

	cout<<endl<<"Middle Element : "<<middlElement(head,length) ;
	cout<<endl<<"Middle Element : "<<middleElement(head) ;
	
	return 0 ;
}
