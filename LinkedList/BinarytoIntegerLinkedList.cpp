#include<iostream>
using namespace std ;

class Node{
	public:
		int data;
		Node *next;
}*head = NULL;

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
	cout<<endl ;
}

int getDecimalValue(Node *head, int len) 
{
	Node *q = head ;
	int prod, i=0, result=0 ;
	while(q!=NULL)
	{
//		if(q->data==1)
//		{
//			prod = (1 << (len-1-i)) ;
//            result += prod ; 
//        }
//        i++ ;
		if(q->data==1)
		{
			prod=1 ;
			for(int i=0 ; i<len-1 ; i++)
			{
				prod *= 2 ;
			}		
			result += prod ;
		}
		len-- ;
		q = q->next ;
	}        
	return result ;
}

int main()
{
	int length ;
	cout<<"Enter number of nodes : " ;
	cin>>length ;

	if(length>30)
	{
		cout<<"length of nodes cant be above 30" ;
	}else{
		createList(length) ;
		display(head) ;
		cout<<getDecimalValue(head,length) ; 
	}
	
	return 0 ;
}
