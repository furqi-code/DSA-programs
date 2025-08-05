#include<iostream>
using namespace std;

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
	last = new Node;
	last->data = data;
	last->next = NULL;
	head = last;

	for(int i=1; i<l; i++){
		cin>>data;
		temp = new Node ;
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

Node* sortedMergeNode(Node *p, Node *q)
{
	Node *head3 = NULL ;
	if(p==NULL && q==NULL)
	{
		return NULL ;
	}
	if(p==NULL)
	{
		return q ;
	}
	if(q==NULL)
	{
		return p ;
	}
	else{
		Node *temp, *last=new Node ;
		if(p->data > q->data)
		{
			last->data = q->data ;
			last->next = NULL ;
			q = q->next ;
			head3 = last ;
		}else{
			last->data = p->data ;
			last->next = NULL ;
			p = p->next ;
			head3 = last ;
		}
//		inserting second node and so on
		while(p!=NULL && q!=NULL)
		{
			temp = new Node ;
			if(p->data > q->data)
			{
				temp->data = q->data ;
				q = q->next ;
			}else{
				temp->data = p->data ;
				p = p->next ;
			}	
			temp->next = NULL ;
			last->next = temp ;
			last = temp ;
		}
//		inserting remaining data
		while(p!=NULL)
		{
			temp = new Node ;
			temp->data = p->data ;
			temp->next = NULL ;
			last->next = temp ;
			last = temp ;
			p = p->next ;
		}
		while(q!=NULL)
		{
			temp = new Node ;
			temp->data = q->data ;
			temp->next = NULL ;
			last->next = temp ;
			last = temp ;
			q = q->next ;
		}
		return head3 ;
	}
}

int main()
{
	int length=0, length2=0;
	cout<<"Enter number of nodes : " ;
	cin>> length ;
	cout<<"Enter number of nodes for second list : " ;
    cin>> length2 ;
	
	createList(length) ;
	Node *head1 = head ;
	display(head1) ;
	head = NULL ;  // Reset head for the second list
    createList(length2) ;
    Node *head2 = head ;
    display(head2) ;	
	
	Node *head3 = NULL ;
	head3 = sortedMergeNode(head1,head2) ;
	cout<<endl<< "Merged sorted list: " ;
	display(head3) ;
	
	return 0 ;
}
