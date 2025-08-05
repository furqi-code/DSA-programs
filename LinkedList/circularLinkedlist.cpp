#include<iostream>
using namespace std ;

class Node{
	public :
		int data ;
		Node *next ;
}*head = NULL ;

void createList(int);
void display(Node*);
int sumList(Node*) ;
int averageList(Node*) ;
int productList(Node*) ;
int maxList(Node*) ;
int minList(Node*) ;
int lengthNode(Node*) ;
void missingList(Node*) ;
int findList(int,Node*) ;
void duplicateList(Node*) ;
void sortList(Node*) ;
void deleteNode(int,Node*) ;
void insertNode(int) ;
void insertMiddle(Node*,int,int) ;
void appendNode(Node*,int) ;
void concatinateNode(Node*,Node*) ;
void reverseNode(Node*) ;
Node* sortMergeNode(Node*,Node*) ;

void createList(int l)
{
	Node *temp, *last ;
	last = new Node ;
	cin>>last->data ;
	last->next = head ;
	head = last ;
	for(int i=1 ; i<l ; i++)
	{
		temp = new Node ;
		cin>> temp->data ;
		temp->next = NULL ;
		last->next = temp ;
		last = temp ;
	} 
	last->next = head ;
}

void display(Node *p)
{
	cout<<endl ;
	do{
		cout<<p->data<<" " ;
		p = p->next ;
	}while(p!=head) ;
}

int sumList(Node *p)
{
	int sum=0 ;
	do{
		sum += p->data ;
		p = p->next ;
	}while(p!=head) ;
	return sum ;
}

int averageList(Node *p)
{
	int sum=0 ;
	do{
		sum += p->data ;
		p = p->next ;
	}while(p!=head) ;
	return sum/2 ;
}

int productList(Node *p)
{
	int prod=1 ;
	do{
		prod *= p->data ;
		p = p->next ;
	}while(p!=head) ;
	return prod ;
}

int maxList(Node *p)
{
	int max = p->data ;
	do{
		if(p->data > max)
		{
			max = p->data ;
		}
		p = p->next ;
	}while(p!=head) ;
	return max ;
}

int minList(Node *p)
{
	int min = p->data ;
	do{
		if(p->data < min)
		{
			min = p->data ;
		}
		p = p->next ;
	}while(p!=head) ;
	return min ;
}

int lengthNode(Node *p)
{
	int len=0 ;
	do{
		len++ ;
		p = p->next ;
	}while(p!=head) ;
	return len ;
}

int findList(int value, Node *p)
{
	do{
		if(p->data==value)
		{
			return p->data ;
		}
		p = p->next ;
	}while(p!=head) ;
	return 0 ;
}

void missingList(Node *p)
{
	int prevData = p->data ;
	p = p->next ;
	do{
		int expectedData = prevData+1 ;
		while(expectedData < p->data)
		{
			cout<<endl<<"Missing data : "<<expectedData ;
			expectedData++ ;
		}
//	for Descending order data 
//		int expectedData = prevData-1 ;
//		whle(expectedData > p->data)
//		{
//			cout<<endl<<"Missing data : "<<expectedData ;
//			expectedData-- ;
//		}
		prevData = p->data ;
		p = p->next ;
	}while(p!=head) ;
}

void duplicateList(Node *q)
{
	Node *p = NULL ;  // declared new node to traverse 
	int cnt=0 ;
	bool found = false ;
	do{
		p = q->next ;    // starts iterating p from second node
		while(p!=head)
		{
			if(p->data==q->data)
			{
				cnt++ ;
				found = true ;
			}
			p = p->next ;	
		}
		q = q->next ;
	}while(q!=head) ;
	if(found)
	{
		cout<<endl<<"Duplicate pair : "<<cnt ;
	}else{
		cout<<endl<<"Duplicate pair : "<<0 ;
	}
}

void sortList(Node *head)
{
	Node *current = head ;
	Node *p = NULL ;	// declared new node to traverse 
	do{
		p = current->next ;
		do
		{
			if(current->data > p->data)
			{
				int temp = p->data ;
				p->data	 = current->data ;
				current->data = temp ;
			}
			p = p->next ;	
		}while(p!=head) ;
		current = current->next ;
 	}while(current->next!=head) ;
}

void deleteNode(int value, Node *p)
{
	Node *prev = NULL ;
	do{
		if(p->data==value)
		{
			prev->next = p->next ;
			delete p ;
		}
		prev = p ;
		p = p->next ;
	}while(p!=head) ;
}

void insertNode(int value)
{
	Node *temp = new Node ;
	temp->data = value ;		// for second Llist its working fine
	temp->next = head ;	// head pointing second llist so we have to pass head1 cuz head1 is not global
    Node *last = head ;
    while(last->next != head) 
	{
        last = last->next ;
    }
    last->next = temp ; // Link the last node to the new first node
    head = temp ;       // Make the new node the head
}

void insertMiddle(Node *p, int cnt, int num)
{
//	if you wanna add at specific node
	int i=1 ;
	while(i<cnt-1)
	{
		p = p->next ;
		i++ ;
	}
	Node *prev = new Node ;
	prev->data = num ;
	prev->next = p->next ;
	p->next = prev ;
	//	if you wanna add by knowing the data
//	Node *prev = new Node ;
//	prev->data = num ;
//	do{
//		if(p->data==value)
//		{
//			prev->next = p->next ;	 // insert the new node after the current node
//			p->next = prev ;
//			break ;
//		}
//		p = p->next ;
//	}while(p!=head) ;
}

void appendNode(Node *p, int value)
{
	Node *prev = NULL ;
	do{	
		prev = p ;
		p = p->next ;
	}while(p!=head) ;
	
	Node *last = new Node ;
	last->data = value ;
	last->next = head ;
	prev->next = last ;
}

void concatinateNode(Node *head1, Node *head2)
{
	Node *prev = NULL ;
	Node *prev2 = NULL ;
	do{
		prev = head1 ;
		head1 = head1->next ;
	}while(head1->next != head1) ;
	prev->next = head2 ;
	do{
		prev2 = head2 ;
		head2 = head2->next ;
	}while(head2->next != head2) ;
	prev2->next = head ;
}

Node* sortedMergeNode(Node *p, Node *q)
{
	Node *head3 = NULL, *head1 = p ;  // sirf head global h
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
			last->next = head ;
			q = q->next ;
			head = last ;
		}else{
			last->data = p->data ;
			last->next = head ;
			p = p->next ;
			head = last ;
		}
//		inserting second node and so on
		do{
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
			last->next = head ;
			last = temp ;
		}while(p->next!=head1 && q->next!=head) ;
//		inserting remaining data
		do{
			temp = new Node ;
			temp->data = p->data ;
			temp->next = NULL ;
			last->next = head ;
			last = temp ;
			p = p->next ;
		}while(p->next!=head1) ;
		do{
			temp = new Node ;
			temp->data = q->data ;
			temp->next = NULL ;
			last->next = head ;
			last = temp ;
			q = q->next ;
		}while(q->next!=head) ;
		last->next = head ;
		head3 = head ;   // used head in display fnc which is global and were pointing to second llist
		return head3 ;
	}
}

int main()
{
	int len, len2 ;
	cout<<"enter length of node : " ;
	cin>> len ;
//	cout<<"enter length of node for second list : " ;
//	cin>> len2 ;
	
	createList(len) ;
	Node *head1 = head ;
	display(head1) ;
	cout<<endl<<"Enter data in second node : \n" ;
	createList(len2) ;
	display(head) ;
//	cout<<endl<<"sum of Nodes : "<<sumList(head1) ;
//	cout<<endl<<"average of Nodes : "<<averageList(head) ;
//	cout<<endl<<"Product of Nodes : "<<productList(head) ;
//	cout<<endl<<"Max in Nodes : "<<maxList(head) ;
//	cout<<endl<<"Min in Nodes : "<<minList(head) ;
//	cout<<endl<<"Found the data : "<<findList(17,head) ;
//	duplicateList(head) ;
//	sortList(head1) ;
//	cout<<endl<<"Sorted : " ;
//	display(head1) ;
//	missingList(head) ;
//	deleteNode(3,head) ;
//	cout<<endl<<"Delete : " ;
//	display(head) ;
//	insertNode(10) ;
//	cout<<endl<<"Insert : " ;
//	display(head) ;
//	insertMiddle(head,2,59) ;
//	cout<<endl<<"Insert in middle : " ;
//	display(head) ;
//	appendNode(head,11) ;
//	cout<<endl<<"Append : " ;
//	display(head) ;	
//	cout<<endl<<"Length of Nodes : "<<lengthNode(head) ;
//	concatinateNode(head1,head) ;   
//	cout<<endl<<"Concatination : " ;
//	display(head1) ;	
//	cout<<endl<<"Length of Nodes : "<<lengthNode(head1) ;
	Node *head3 = sortedMergeNode(head1,head) ;
	cout<<endl<<"sorted merge : " ;
	display(head3) ;	
	cout<<endl<<"Length of Nodes : "<<lengthNode(head3) ;
	
	return 0 ;
}
