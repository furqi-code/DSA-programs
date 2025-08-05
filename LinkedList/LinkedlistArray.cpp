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

void createList(int arr[], int len)
{
	Node *temp, *last ;
	last = new Node ;
	last->data = arr[0] ;
	last->next = NULL ;
	head = last ;
	for(int i=1 ; i<len ; i++)
	{
		temp = new Node ;
		temp->data = arr[i] ;
		temp->next = NULL ;
		last->next = temp ;
		last = temp ;
	}
}

void display(Node *p)
{
	while(p!=NULL)
	{
		cout<<p->data<<" " ;
		p = p->next ;
	}
}

int sumList(Node *p)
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

void missingList(Node *p)
{
	int prevData = p->data ;
	p = p->next ;
	while(p!=NULL)
	{
		int expectedData = prevData+1 ;
		while(expectedData < p->data)
		{
			cout<<endl<<"Missing data : "<<expectedData ;
			expectedData++ ;
		}
//	for Descending order numbers 
//		int expectedData = prevData-1 ;
//		whle(expectedData > p->data)
//		{
//			cout<<endl<<"Missing data : "<<expectedData ;
//			expectedData-- ;
//		}
		prevData = p->data ;
		p = p->next ;
	}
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

void deleteNode(int value, Node *p)
{
	Node *prev = NULL ;
	while(p!=NULL)
	{
		if(p->data==value)
		{
			prev->next = p->next ;
			delete p ;
		}
		prev = p ;   // Update prev to store the address of current node
		p = p->next ;	// Move p to the next node
	}
}

void insertNode(int value)
{
	Node *temp = new Node ;
	temp->data = value ;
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
	Node *prev = new Node ;
	prev->data = num ;
	prev->next = p->next ;
	p->next = prev ;
	//	if you wanna add by knowing the data
//	Node *prev = new Node ;
//	prev->data = num ;
//	while(p!=NULL)
//	{
//		if(p->data==value)
//		{
//			prev->next = p->next ;	 // insert the new node after the current node
//			p->next = prev ;
//			break ;
//		}
//		p = p->next ;
//	}
}

void appendNode(Node *p, int value)
{
	Node *prev = p ;
	Node *last = new Node ;
	while(p!=NULL)
	{
		prev = p ;
		p = p->next ;
	}
	prev->next = last ;
	last->data = value ;
	last->next = NULL ;
}

void concatinateNode(Node *head1, Node *head2)
{
	Node *prev = NULL ;
	while(head1!=NULL)
	{
		prev = head1 ;
		head1 = head1->next ;
	}
	if(head1==NULL)
	{
		prev->next = head2 ;
		head1 = prev ;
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
	int arr[] = {1,2,3,4,6,7,11};
	int arr2[] = {9,7,3,14,2,14,7,10,233};
	int len=7, len2=9 ;
	
	createList(arr,len) ;
	display(head) ;
	Node *head1 = head ;	// pehle headptr me first arr ll ka node address tha (2linked list 2 ptr)
	display(head1) ;		// ab second arr h isliye upar head1 bnaya first arr k liye (merge krna h to)
	cout<<endl ;			// head me second arr ll node address store h
	cout<<"Enter data in second node : \n" ;
	createList(arr2,len2) ;   
	display(head) ;
	cout<<endl ;
//	cout<<endl<<"sum of Nodes : "<<sumList(head) ;
//	cout<<endl<<"average of Nodes : "<<averageList(head) ;
//	cout<<endl<<"Product of Nodes : "<<productList(head) ;
//	cout<<endl<<"Max in Nodes : "<<maxList(head) ;
//	cout<<endl<<"Min in Nodes : "<<minList(head) ;
//	cout<<endl<<"Found the data : "<<findList(17,head) ;
//	duplicateList(head) ;
//	missingList(head1) ;
//	sortList(head) ;
//	cout<<endl<<"Sorted : " ;
//	display(head) ;
//	reverseNode(head) ;
//	cout<<endl<<"Reverse : " ;
//	display(head) ;
//	deleteNode(3,head) ;
//	cout<<endl<<"Delete : " ;
//	display(head) ;
//	insertNode(10) ;
//	cout<<endl<<"Insert : " ;
//	display(head) ;
//	insertMiddle(head,2,79) ;
//	cout<<endl<<"Insert in middle : " ;
//	display(head) ;
//	appendNode(head,11) ;
//	cout<<endl<<"Append : " ;
//	display(head) ;	
//	cout<<endl<<"Length of Nodes : "<<lengthNode(head) ;
//	concatinateNode(head1,head) ;   // head1 first arr, head second arr
//	cout<<endl<<"Concatination : " ;
//	display(head1) ;	
//	cout<<endl<<"Length of Nodes : "<<lengthNode(head) ;
//	Node *head3 = sortedMergeNode(head1,head) ;
//	cout<<endl<<"sorted merge : " ;
//	display(head3) ;	
//	cout<<endl<<"Length of Nodes : "<<lengthNode(head3) ;
	
	return 0 ;
}
