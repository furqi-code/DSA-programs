#include<iostream>
using namespace std ;

class Node{
	public :
		int data ;
		Node *next ;
}*head = NULL ;

class Stack{
	Node *top = NULL ;
	public :
		void push(int value)
		{
			Node *temp = new Node ;
			temp->data = value ;
			temp->next = top ; 
			top = temp ;
		}
		int pop()
		{
			if(top!=NULL)
			{
				int x = top->data ;
				Node *temp = top ;
				top = top->next ;
				delete temp ;
				return x ;			
			}else{
				cout<<"Stack Underflow " ;
				return -1 ;
			}	
		}
		void display()
		{
			if(top==NULL)
			{
				cout<<"Stack is empty"<<endl ;
			}else{	
				Node *p = top ;
				while(p!=NULL)
				{
					cout<<p->data<<endl ;
					p = p->next ;
				}
			}
			cout<<endl ;
		}
		int peek()
		{
			if(top!=NULL)
			{
				return top->data ;
			}else{
				cout<<"Stack is empty " ;
				return -1 ;
			}
		}
		bool isEmpty() ;
};

 bool Stack::isEmpty()
{
	return top==NULL ? true : false ;
}

main()
{
	Stack a ;
	cout<<a.pop()<<endl ;
	a.push(7) ;
	a.push(3) ;
	a.push(1) ;
	a.display() ;
	cout<<"Top element is: "<< a.peek() <<endl ;  
	cout<<a.pop()<<endl ;
	cout<<"Stack is "<< (a.isEmpty() ? "empty" : "not empty") <<endl ;
	cout<<"Top element is: "<< a.peek() <<endl ;  // after pop, top changes
}
