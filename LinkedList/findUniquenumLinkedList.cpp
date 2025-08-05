#include<iostream>
#include<vector>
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
}

// XOR operation - same bits cancel out giving zero
int uniqueNum(Node *head)
{
	int exor=0 ;
	while(head!=NULL)
	{
		exor ^= head->data ;
		head = head->next ;
	}
	return exor ;
}

//	Hashmap frequency array
int uniqueNum1(Node *head)
{
	Node *p = head ;
	int max = p->data ;
	bool found = false ;
	while(p!=NULL)
	{
		if(p->data > max)
		max = p->data ;
		p = p->next ;
	}
	vector<int> freq(max+1,0) ;
	p = head ;
	while(p!=NULL)
	{
		freq[p->data]++ ;
		p = p->next ;
	}
	for(int i=0 ; i<=max ; i++)
	{
		if(freq[i]==1)
		{
			found = true ;
			return i ;
		}
	}
	if(!found) 
	{
        return -1 ;
    }
}

//	N square
int uniqueNum2(Node *head)
{
	int cnt ;
	Node *q = head ;
	Node *p = NULL ;
	while(q!=NULL)
	{
		cnt=1 ;
		p = head ;
		while(p!=NULL)
		{
			if(p!=q && p->data == q->data)
			{
				cnt++ ;
			}
			p = p->next ;
		}
		if(cnt==1)
		{
			return q->data ;	
		}	
		q = q->next ;
	}
	return -1 ;
}
	
int main()
{
	int length ;
	cout<<"Enter number of nodes : " ;
	cin>>length ;
	
	createList(length) ;
	display(head) ;
	cout<<endl<<"Unique number is: "<<uniqueNum(head) ;
	cout<<endl<<"Unique number is: "<<uniqueNum1(head) ;
	cout<<endl<<"Unique number is: "<<uniqueNum2(head) ;
	
	return 0 ;
}
