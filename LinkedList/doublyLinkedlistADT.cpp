#include<iostream>
using namespace std ;

class Node{
	int data ;
	Node *next ;
	Node *prev ;
	public:
		void preAppendNode(int,Node*) ;
		void display(Node*) ;
		void insertNode(int,Node*) ;
		void insertMiddle(Node*,int,int) ;
		void appendNode(Node*,int) ;
		void deleteNode(int,Node*) ;
		int sumList(Node*) ;
		int averageList(Node*) ;
		int productList(Node*) ;
		int maxList(Node*) ;
		int minList(Node*) ;
		int lengthNode(Node*) ;
		int findList(int,Node*) ;
		void missingList(Node*) ;
		void duplicateList(Node*) ;
		void sortList(Node*) ;
		void reverseNode(Node*) ;
		void concatinateNode(Node*) ;
		Node* sortedMergeNode(Node*,Node*) ;
}*head1 = NULL , *tail1=NULL, *head2=NULL, *tail2=NULL, *head3=NULL, *tail3=NULL;

void Node::preAppendNode(int value, Node *h) 
{
	Node *temp = new Node ;
	temp->data = value ;
	temp->next = NULL ;
	temp->prev = NULL ;
	if(h==head1)
	head1 = temp ;
	else	
	head2 = temp ;
}

void Node::display(Node *h)
{
	int flag=0 ;
	cout<<endl ;
	if(h==head1)
	{
		h = head1 ;
	}else{	
		h = head2 ;
		flag=1 ;
	}	
	while(h!=NULL)
	{
		cout<<h->data<<" " ;
		h = h->next ;
	}
//	cout<<endl ;
//	Node *p ;
//	if(!flag)
//	p = tail1 ;
//	else	
//	p = tail2 ;
//	while(p!=NULL)
//	{
//		cout<<p->data<<" " ;
//		p = p->prev ;
//	}
}

int Node::sumList(Node* p)
{
	int sum=0 ;
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
	while(p!=NULL)
	{
		sum += p->data ;
		p = p->next ;
	}
	return sum ;
}

int Node::averageList(Node *p)
{
	int sum=0 ;
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
	while(p!=NULL)
	{
		sum += p->data ;
		p = p->next ;
	}
	return sum/2 ;
}

int Node::productList(Node *p)
{
	int prod=1 ;
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
	while(p!=NULL)
	{
		prod *= p->data ;
		p = p->next ;
	}
	return prod ;
}

int Node::maxList(Node *p)
{
	int max = p->data ;
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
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

int Node::minList(Node *p)
{
	int min = p->data ;
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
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

int Node::lengthNode(Node *p)
{
	int len=0 ;
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
	while(p!=NULL)
	{
		len++ ;
		p = p->next ;
	}
	return len ;
}

int Node::findList(int value, Node *p)
{
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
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

void Node::duplicateList(Node *h)
{
	Node *p = NULL ;  // declared new node to traverse 
	int cnt=0 ;
	bool found = false ;
	if(h==head1)
	h = head1 ;
	else	
	h = head2 ;
	while(h!=NULL)    
	{
		p = h->next ;    // starts iterating p from next node
		while(p!=NULL)
		{
			if(p->data==h->data)
			{
				cnt++ ;
				found = true ;
			}
			p = p->next ;	
		}
		h = h->next ;
	}
	delete p ;
	if(found)
	{
		cout<<endl<<"Duplicate pair : "<<cnt ;
	}else{
		cout<<endl<<"Duplicate pair : "<<0 ;
	}
}

void Node::sortList(Node *h)
{
	Node *p = NULL ;	// declared new node to traverse 
	if(h==head1)
	h = head1 ;
	else	
	h = head2 ;
	while(h!=NULL)	// here, h and p both pointing to first node 
	{
		p = h->next ;
		while(p!=NULL)
		{
			if(h->data > p->data)
			{
				int temp = p->data ;
				p->data	 = h->data ;
				h->data = temp ;
			}
			p = p->next ;	
		}
		h = h->next ;
	}
	delete p ;
}

void Node::missingList(Node *p)
{
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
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

void Node::reverseNode(Node *current){
	int flag=0 ;
	if(current==head1)
	{
		current = head1 ;
	}
	else{
		current = head2 ;
		flag=1 ;
	}
	Node *pre,*agla;
	pre = NULL;
	agla = NULL;
	while(current!=NULL){
		agla = current->next;
		current->next = pre;
		pre = current;
		current = agla;
	}
	if(!flag)
	head1 = pre ;
	else
	head2 = pre ;
}

void Node::deleteNode(int value,Node* p)
{
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
	while(p!=NULL)
	{
		if(p->data==value)
		{
			if(p == head1) // If deleting the head1 node
            {
                head1 = p->next ;
                if(head1 != NULL)
                    head1->prev = NULL ;
            }
            else if(p == tail1) // If deleting the last node
            {
                tail1 = p->prev ;
                if(tail1 != NULL)
                	tail1->next = NULL ;
            }
            else{
			    // Deleting a node in between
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
//
void Node::insertNode(int value, Node *p)
{
	Node *temp = new Node ;
	temp->data = value ;
	temp->prev = NULL ;
	if(p==head1)
	{
		temp->next = head1 ;
		head1 = temp ;	
	}
	else{
		temp->next = head2 ;
		head2 = temp ;	
	}
	
}

void Node::insertMiddle(Node *p, int cnt, int num)
{
	if(p==head1)
	p = head1 ;
	else	
	p = head2 ;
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

void Node::appendNode(Node *h, int value) 
{
	Node *prev = NULL ;
	if(h==head1)
	h = head1 ;
	else	
	h = head2 ;
	while(h!=NULL)
	{
		prev = h ;
		h = h->next ;
	}
	Node *last = new Node ;
	last->data = value ;
	last->next = NULL ;
	last->prev = prev ;
	prev->next = last ;
}

void Node::concatinateNode(Node *h)
{
	Node *prev = NULL ;
	int flag=0 ;
	if(h==head1)
	h = head2 ;
	else{			// if param is head2 concat ahead of first list, otherwise concat ahead of second list
		h = head1 ;
		flag=1 ;	
	}
	while(h!=NULL)
	{
		prev = h ;
		h = h->next ;
	}	
	if(flag)
	{
		head2->prev = prev ;
		prev->next = head2 ;
	}else{
		head1->prev = prev ;
		prev->next = head1 ;
	}
	h = prev ;
}

Node* Node::sortedMergeNode(Node *p, Node *q)
{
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
	Node d,l ;
	
	d.preAppendNode(13,head1) ;
	cout<<endl<<"first Node : " ;
	d.display(head1) ;
	d.insertNode(20,head1) ;
	cout<<endl<<"Insert : " ;
	d.display(head1) ;
	d.insertMiddle(head1,2,17) ;
	cout<<endl<<"Insert in middle : " ;
	d.display(head1) ;
	d.appendNode(head1,11) ;
	cout<<endl<<"Append : " ;
	d.display(head1) ;
//		Second LinkedList
	l.preAppendNode(15,head2) ;
	cout<<endl<<"Second Llist first Node : " ;
	l.display(head2) ;
	l.insertNode(20,head2) ;
	cout<<endl<<"Second Llist Insert : " ;
	l.display(head2) ;
	l.insertMiddle(head2,2,19) ;
	cout<<endl<<"Second Llist Insert in middle : " ;
	l.display(head2) ;
	l.appendNode(head2,13) ;
	cout<<endl<<"Second Llist Append : " ;
	l.display(head2) ;
	cout<<endl ;	
	cout<<endl<<"sum of Nodes : "<<d.sumList(head1) ;
	cout<<endl<<"average of Nodes : "<<d.averageList(head2) ;
	cout<<endl<<"Product of Nodes : "<<d.productList(head2) ;
	cout<<endl<<"Max in Nodes : "<<d.maxList(head1) ;
	cout<<endl<<"Min in Nodes : "<<d.minList(head2) ;	
	cout<<endl<<"Found the data : "<<d.findList(17,head1) ;
	d.duplicateList(head1) ;
	l.duplicateList(head2) ;
//	d.missingList(head2) ;
//	d.sortList(head1) ;
//	cout<<endl<<"Sorted : " ;
//	d.display(head1) ;
//	l.sortList(head2) ;
//	cout<<endl<<"Second Llist Sorted : " ;
//	l.display(head2) ;
	d.deleteNode(17,head1) ;
	cout<<endl<<"Delete : " ;
	d.display(head1) ;
	l.deleteNode(19,head2) ;
	cout<<endl<<"Second Llist Delete : " ;
	l.display(head2) ;
	d.reverseNode(head1) ;
	cout<<endl<<"Reverse : " ;
	d.display(head1) ;
	l.reverseNode(head2) ;
	cout<<endl<<"Second Llist Reverse : " ;
	l.display(head2) ;
	d.concatinateNode(head1) ;
	cout<<endl<<"Concatination : " ;
	d.display(head2) ;	
	cout<<endl<<"Length of Nodes : "<<d.lengthNode(head2) ;
//	Node *head3 = l.sortedMergeNode(head1,head2) ;
//	cout<<endl<<"sorted merge : " ;
//	l.display(head3) ;		
//	cout<<endl<<"Length of Nodes : "<<l.lengthNode(head3) ;
	
	return 0 ;
}
