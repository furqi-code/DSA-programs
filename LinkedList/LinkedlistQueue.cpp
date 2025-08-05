#include<iostream>
using namespace std ;

class Node{
	public :
		int data ;
		Node *next ;
}*head = NULL ;

class Queue{
	Node *bottom = NULL ;
	public :
		Node *last=NULL ;
		void inQueue(int value)
		{
			Node *temp = new Node ;
			temp->data = value ;
			temp->next = NULL ;
			if(bottom==NULL)	// queue is empty, bottom should point to the first node
			{	
				bottom = temp ;
			}else{
				last->next = temp ;
			}
			last = temp ;
		}
		int deQueue()
		{
			if(bottom==NULL)
			{
				cout<<"Queue underflow " ;
				return -1 ;
			}
			int x = bottom->data ;
			Node *temp = bottom ;
			bottom = bottom->next ;
			delete temp ;
			if(bottom==NULL)	// Queue is empty now 
			{  						
            	last = NULL ;
        	}
			return x ;
		}	
		void display()
		{
			Node *p = bottom ;
			while(p!=NULL)
			{
				cout<<p->data<<endl ;
				p = p->next ;	
			}	
		}
		int peek()
		{
			if(bottom==NULL)
			{
				cout<<"Queue underflow " ;
				return -1 ;
			}
			return bottom->data ;
		}
		bool isEmpty() ;
};

bool Queue::isEmpty()
{
	return bottom==NULL ? true : false ;
}

int main()
{
	Queue a ;
	
	cout<<a.deQueue()<<endl ;	
	a.inQueue(7) ;
	a.inQueue(6) ;
	a.inQueue(5) ;
	a.display() ;
	cout<<"Front element is: "<< a.peek() <<endl ;
	cout<<"Queue is "<< (a.isEmpty() ? "empty" : "not empty") <<endl ;
	
	return 0 ;
}
