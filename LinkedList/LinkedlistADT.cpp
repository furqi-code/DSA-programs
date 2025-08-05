#include<iostream>
using namespace std ;

class Node{
	int data ;
	Node *next ;
	public:
		void preAppendNode(int,Node*) ;
		void display(Node*) ;
		void insertNode(int,Node*) ;
		void insertMiddle(Node*,int,int) ;
		void appendNode(int,Node*) ;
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
		
}*head1 = NULL, *head2 = NULL, *head3 = NULL;

void Node::preAppendNode(int value,Node *h)
{
	Node *temp = new Node ;
	temp->data = value ;
	temp->next = NULL ;
	if(h==head1)
	head1 = temp ;
	else
	head2 = temp ;
}

void Node::display(Node *p)
{
	cout<<endl ;
	while(p != NULL)
	{
		cout<<p->data<<" " ;
		p = p->next ;
	}
}

int Node::sumList(Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
	int sum=0 ;
	while(p!=NULL)
	{
		sum += p->data ;
		p = p->next ;
	}
	return sum ;
}

int Node::averageList(Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
	int sum=0 ;
	while(p!=NULL)
	{
		sum += p->data ;
		p = p->next ;
	}
	return sum/2 ;
}

int Node::productList(Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
	int prod=1 ;
	while(p!=NULL)
	{
		prod *= p->data ;
		p = p->next ;
	}
	return prod ;
}

int Node::maxList(Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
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

int Node::minList(Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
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

int Node::lengthNode(Node *p)
{
	if(p==head1)
	{
		p = head1 ;
	}
	else if(p==head3)
		p = head3 ;
	else{
		p = head2 ;
	}
	int len=0 ;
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

void Node::missingList(Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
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
//	for Descending order data 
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

void Node::duplicateList(Node *first)
{
	if(first==head1)
	first = head1 ;	
	else
	first = head2 ;
	Node *p = NULL ;  // declared new node to traverse 
	int cnt=0 ;
	bool found = false ;
	while(first!=NULL)    
	{
		p = first->next ;    // starts iterating p from second node
		while(p!=NULL)
		{
			if(p->data==first->data)
			{
				cnt++ ;
				found = true ;
			}
			p = p->next ;	
		}
		first = first->next ;
	}
	delete p ;
	if(found)
	{
		cout<<endl<<"Duplicate pair : "<<cnt ;
	}else{
		cout<<endl<<"Duplicate pair : "<<0 ;
	}
}

void Node::sortList(Node *first)
{
	if(first==head1)
	first = head1 ;
	else
	first = head2 ;
	Node *p = NULL ;	// declared new node to traverse 
	while(first!=NULL)	// here, first and p both pointing to first node 
	{
		p = first->next ;
		while(p!=NULL)
		{
			if(first->data > p->data)
			{
				int temp = p->data ;
				p->data	 = first->data ;
				first->data = temp ;
			}
			p = p->next ;	
		}
		first = first->next ;
	}
	delete p ;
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

void Node::deleteNode(int value,Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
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

void Node::insertNode(int value, Node *h)
{
	Node *temp = new Node ;
	temp->data = value ;
	if(h==head1)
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
	int i=1 ;	// head1 is already at first node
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

void Node::appendNode(int value,Node *p)
{
	if(p==head1)
	p = head1 ;
	else
	p = head2 ;
	Node *prev = NULL ;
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

void Node::concatinateNode(Node *p)
{
	int flag=0 ;
	if(p==head1)
	{				// if param is head2 concat ahead of first list, otherwise concat ahead of second list
		p = head2 ;
		flag=1 ;	
	}else{
		p = head1 ;
	}
	Node *prev = NULL ;
	while(p!=NULL)
	{
		prev = p ;
		p = p->next ;
	}
	if(flag)   // at last node of either llist head1 or head2
	prev->next = head1 ;
	else
	prev->next = head2 ;
	p = prev ;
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
	
	d.preAppendNode(11,head1) ;
	cout<<endl<<"first Node : " ;
	d.display(head1) ;
	d.insertNode(13,head1) ;
	cout<<endl<<"Insert : " ;
	d.display(head1) ;
	d.insertMiddle(head1,2,17) ;
	cout<<endl<<"Insert in middle : " ;
	d.display(head1) ;
	d.appendNode(20,head1) ;
	cout<<endl<<"Append : " ;
	d.display(head1) ;
//		Second LinkedList
	l.preAppendNode(10,head2) ;
	cout<<endl<<"Second Llist first Node : " ;
	l.display(head2) ;
	l.insertNode(2,head2) ;
	cout<<endl<<"Second Llist Insert : " ;
	l.display(head2) ;
	l.insertMiddle(head2,2,19) ;
	cout<<endl<<"Second Llist Insert in middle : " ;
	l.display(head2) ;
	l.appendNode(20,head2) ;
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
//	d.missingList(head1) ;
	d.sortList(head1) ;
	cout<<endl<<"Sorted : " ;
	d.display(head1) ;
	l.sortList(head2) ;
	cout<<endl<<"Second Llist Sorted : " ;
	l.display(head2) ;
	d.deleteNode(17,head1) ;
	cout<<endl<<"Delete : " ;
	d.display(head1) ;
	l.deleteNode(10,head2) ;
	cout<<endl<<"Second Llist Delete : " ;
	l.display(head2) ;
	d.reverseNode(head1) ;
	cout<<endl<<"Reverse : " ;
	d.display(head1) ;
	l.reverseNode(head2) ;
	cout<<endl<<"Second Llist Reverse : " ;
	l.display(head2) ;
	d.concatinateNode(head2) ;
	cout<<endl<<"Concatination : " ;
	d.display(head1) ;	
//	cout<<endl<<"Length of Nodes : "<<d.lengthNode(head1) ;
//	Node *head3 = l.sortedMergeNode(head1,head2) ;
//	cout<<endl<<"sorted merge : " ;
//	l.display(head3) ;		// after reverse not excuting correct
//	cout<<endl<<"Length of Nodes : "<<l.lengthNode(head3) ;
	
	return 0 ;
}
