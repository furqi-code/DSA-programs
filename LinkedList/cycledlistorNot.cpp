#include<iostream>
using namespace std ;

class Node{
	public:
		int data;
		Node *next;
}*head = NULL, *tail=NULL ;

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
	tail = last ;
	last->next = head->next->next ;		// to make it cycled Llist
}

void display(Node *head){
	cout<<endl ;
	while(head != NULL){
		cout<<head->data<<" ";
		head = head->next;
	}
}

//bool cycleList(Node *head, int len)
//{
//	Node *q = head ;
//	int i=0 ;
//	while(i<len)
//	{
//		i++ ;
//		q = q->next ;
//	}
//	if(q!=NULL)
//	{
//		return true ;
//	}else{
//		return false ;
//	}
//	cout<<endl ;
//}

//	Optimized
bool cycleList(Node *head)
{
    Node *slow = head ;
    Node *fast = head ;
    while(fast != NULL && fast->next != NULL)
	{
        slow = slow->next ;
        fast = fast->next->next ;
        if(slow == fast)
		{
            return true ;
        }
    }
    return false ;
}

int main()
{
	int length ;
	cout<<"Enter number of nodes : " ;
	cin>>length ;
	
	createList(length) ;
//	display(head) ;
	bool result = cycleList(head) ;
	if(result)
	cout<<"Cycled linked list" ;
	else
	cout<<"singular linked list" ;
	
	return 0 ;
}
