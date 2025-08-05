#include<iostream>
using namespace std ;

class Node{
	public:
		char data;
		Node *next;
}*head = NULL, *head3 = NULL;

void createList(int l){
	char data;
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

bool checkAnagram(Node *s1, int len, Node *s2, int len2) 
{
	if(len!=len2)	
	{
		return false ;
	}
	int arr[26] = {0} ;
	while(s1!=NULL)
	{
		arr[s1->data-'a']++	;
		arr[s2->data-'a']--	;
		s1 = s1->next ;
		s2 = s2->next ;
	}
	for(int i=0 ; i<26 ; i++)
	{
		if(arr[i]!=0)
		{
			return false ;
		}
	}
	return true ;
}

int main()
{
	int length1, length2;
	cout<<"Enter number of nodes : " ;
	cin>>length1 ;
	cout<<"Enter number of nodes : " ;
	cin>>length2 ;
	
	createList(length1) ;
	Node *head1 = head ;
	display(head1) ;
	createList(length2) ;
	display(head) ;
	bool flag = checkAnagram(head1,length1,head,length2) ;
	
	if(flag)
	cout<<"Anagram string\n" ;
	else
	cout<<"not an Anagram string\n" ;
	
	return 0 ;
}
