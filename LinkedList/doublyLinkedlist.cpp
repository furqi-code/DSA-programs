#include<iostream>
using namespace std ;

class Node{
	public :
		int data ;
		Node *next ;
		Node *prev ;
}*head = NULL , *tail=NULL;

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
	last->next=NULL ;
	last->prev = NULL ;
	cin>>last->data ;
	head = last ;
	for(int i=1 ; i<l ; i++)
	{
		temp = new Node ;
		cin>> temp->data ;
		temp->next = NULL ;
		last->next = temp ;
		temp->prev = last ;
		last = temp ;
	} 
	tail = last ;
}

void display(Node *head)
{
	cout<<endl ;
	while(head!=NULL)
	{
		cout<<head->data<<" " ;
		head = head->next ;
	}
	cout<<endl ;
	while(tail!=NULL)
	{
		cout<<tail->data<<" " ;
		tail = tail->prev ;
	}
}

int sumList(Node* p)
{
	int sum=0 ;
	while(p!=NULL)
	{
		sum += p->data ;
		p = p->next ;
	}
	return sum ;
}

int averageList(Node *p)
{
	int sum=0 ;
	while(p!=NULL)
	{
		sum += p->data ;
		p = p->next ;
	}
	return sum/2 ;
}

int productList(Node *p)
{
	int prod=1 ;
	while(p!=NULL)
	{
		prod *= p->data ;
		p = p->next ;
	}
	return prod ;
}

int maxList(Node *p)
{
	int max = p->data ;
	while(p!=NULL)
	{
		if(p->data > max)
		{
			max = p->data ;
		}
		p = p->next ;
	}
	return max ;
}

int minList(Node *p)
{
	int min = p->data ;
	while(p!=NULL)
	{
		if(p->data < min)
		{
			min = p->data ;
		}
		p = p->next ;
	}
	return min ;
}

int lengthNode(Node *p)
{
	int len=0 ;
	while(p!=NULL)
	{
		len++ ;
		p = p->next ;
	}
	return len ;
}

int findList(int value, Node *p)
{
	while(p!=NULL)
	{
		if(p->data==value)
		{
			return p->data ;
		}
		p = p->next ;
	}
	return 0 ;
}

void duplicateList(Node *head)
{
	Node *p = NULL ;  // declared new node to traverse 
	int cnt=0 ;
	bool found = false ;
	while(head!=NULL)    
	{
		p = head->next ;    // starts iterating p from next node
		while(p!=NULL)
		{
			if(p->data==head->data)
			{
				cnt++ ;
				found = true ;
			}
			p = p->next ;	
		}
		head = head->next ;
	}
	delete p ;
	if(found)
	{
		cout<<endl<<"Duplicate pair : "<<cnt ;
	}else{
		cout<<endl<<"Duplicate pair : "<<0 ;
	}
}

void sortList(Node *head)
{
	Node *p = NULL ;	// declared new node to traverse 
	while(head!=NULL)	// here, Head and p both pointing to first node 
	{
		p = head->next ;
		while(p!=NULL)
		{
			if(head->data > p->data)
			{
				int temp = p->data ;
				p->data	 = head->data ;
				head->data = temp ;
			}
			p = p->next ;	
		}
		head = head->next ;
	}
	delete p ;
}

void missingList(Node *p)
{
	p = p->next ;
	Node *temp = p->prev ;
	int prevData = temp->data ;
	while(p!=NULL)
	{
//		int expectedData = prevData + 1 ;
//		while(expectedData < p->data)
//		{
//			cout<<"Missing data : "<<expectedData<<endl ;
//			expectedData++ ;
//		}
//	for decreasing order numbers
		int expectedData = prevData - 1 ;
		while(expectedData > p->data)
		{
			cout<<"Missing data : "<<expectedData<<endl ;
			expectedData-- ;
		}
		prevData = p->data ;
		p = p->next ;
	}
}

void reverseNode(Node *current){
	Node *pre,*agla;
	pre = NULL;
	agla = NULL;
	while(current!=NULL){
		agla = current->next;
		current->next = pre;
		pre = current;
		current = agla;
	}
	head = pre;
}

void deleteNode(int value,Node* p)
{
	while(p!=NULL)
	{
		if(p->data==value)
		{
			if(p == head) // If deleting the head node
            {
                head = p->next ;
                if(head != NULL)
                    head->prev = NULL ;
            }
            else if(p == tail) // If deleting the last node
            {
                tail = p->prev ;
                if(tail != NULL)
                	tail->next = NULL ;
            }
            else{  // Deleting a node in between
                p->prev->next = p->next ;
                p->next->prev = p->prev ;
        	}
            Node* temp = p ;
            p = p->next ;
            delete temp ;
		}else{
			p = p->next ;
		}
	}
}

void insertNode(int value)
{
	Node *temp = new Node ;
	temp->data = value ;
	temp->prev = NULL ;
	temp->next = head ;
	head = temp ;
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
	Node *temp = new Node ;
	temp->data = num ;
	temp->next = p->next ;
	temp->prev = p ;
	p->next = temp ;
	//	if you wanna add by knowing the data
//	while(p!=NULL)
//	{
//		if(p->data==value)
//		{
//			Node *temp = new Node ;
//			temp->data = num ;
//			temp->next = p->next ;
//			temp->prev = p ;
//			p->next = temp ; 
//			break ;
//		}
//		p = p->next ;
//	}
}

void appendNode(Node *p, int value) 
{
	Node *prev = NULL ;
	while(p!=NULL)
	{
		prev = p ;
		p = p->next ;
	}
	Node *last = new Node ;
	prev->next = last ;
	last->data = value ;
	last->next = NULL ;
	last->prev = prev ;
}

void concatinateNode(Node *head1, Node *head2)
{
	Node *temp = NULL ;
	while(head1!=NULL)
	{
		temp = head1 ;
		head1 = head1->next ;
	}
	head2->prev = temp ;
	temp->next = head2 ;
	head1 = temp ;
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
	int len, len2 ;
	cout<<"Enter length of node : " ;
	cin>> len ;
	cout<<"Enter length of node for second list : " ;
	cin>> len2 ;
	
	createList(len) ;
	Node *head1 = head ;
	display(head1) ;
	cout<<endl<<"Enter data in second node : \n" ;
	createList(len2) ;
	display(head) ;
	cout<<endl ;
//	cout<<endl<<"sum of Nodes : "<<sumList(head) ;
//	cout<<endl<<"average of Nodes : "<<averageList(head) ;
//	cout<<endl<<"Product of Nodes : "<<productList(head) ;
//	cout<<endl<<"Max in Nodes : "<<maxList(head) ;
//	cout<<endl<<"Min in Nodes : "<<minList(head) ;
//	cout<<endl<<"Found the data : "<<findList(17,head) ;
//	duplicateList(head) ;
//	missingList(head) ;
//	sortList(head1) ;
//	cout<<endl<<"Sorted : " ;
//	display(head1) ;
//	reverseNode(head) ;
//	cout<<endl<<"Reverse : " ;
//	display(head) ;
//	deleteNode(3,head1) ;
//	cout<<endl<<"Delete : " ;
//	display(head1) ;
//	insertNode(10) ;
//	cout<<endl<<"Insert : " ;
//	display(head) ;
//	insertMiddle(head,3,99) ;
//	cout<<endl<<"Insert in middle : " ;
//	display(head) ;
//	appendNode(head,11) ;
//	cout<<endl<<"Append : " ;
//	display(head) ;	
//	concatinateNode(head1,head) ;   
//	cout<<endl<<"Concatination : " ;
//	display(head1) ;	
//	cout<<endl<<"Length of Nodes : "<<lengthNode(head1) ;
//	Node *head3 = sortedMergeNode(head1,head) ;
//	cout<<endl<<"sorted merge : " ;
//	display(head3) ;	
//	cout<<endl<<"Length of Nodes : "<<lengthNode(head3) ;
	
	return 0 ;
}
