#include<iostream>
using namespace std ;

class Node{
	public :
		int data ;
		Node *next ;
}*head = NULL ;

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
		last->next = temp ;
		temp->data = arr[i] ;
		temp->next = NULL ;
		last = temp ;
	}
}

//	Ascending
void display(Node *p)
{
	if(p!=NULL)
	{
		cout<<p->data<<" " ;
		return display(p->next) ;
	}
}

////	Descending
//void display(Node *p)
//{
//	if(p!=NULL)
//	{
//		display(p->next) ;
//		cout<<p->data<<" " ;
//	}
//}

int sumList(Node *p)
{
	static int sum=0 ;
	if(p!=NULL)
	{
		sum += p->data ;
		return sumList(p->next) ;
	}else{
		return sum ;
	}
}

int averageList(Node *p)
{
	static int sum=0 ;
	if(p!=NULL)
	{
		sum += p->data ;
		return averageList(p->next) ;
	}else{
		return sum/2 ;	
	}
}

int productList(Node *p)
{
	static int prod=1 ;
	if(p!=NULL)
	{
		prod *= p->data ;
		return productList(p->next) ;
	}else{
		return prod ;
	}
}

int maxList(Node *p)
{
	static int max = p->data ;
	if(p!=NULL)
	{
		if(p->data > max)
		{
			max = p->data ;
		}
		return maxList(p->next) ;
	}else{
		return max ;
	}
}

int minList(Node *p)
{
	static int min = p->data ;
	if(p!=NULL)
	{
		if(p->data < min)
		{
			min = p->data ;
		}
		return minList(p->next) ;
	}else{
		return min ;
	}
}

int lengthNode(Node *p, int &length)
{
//	static int length=0 ;
	if(p!=NULL)
	{
		length++ ;
		return lengthNode(p->next,length) ;
	}
	return length ;
}

int findList(int value, Node *p)
{
	if(p!=NULL)
	{
		if(p->data==value)
		{
			return p->data ;
		}
		return findList(value,p->next) ;
	}else{
		return 0 ;
	}
}

void missingList(Node *p)
{
	static int prevData = p->data ;
	if(p!=NULL)
	{
		if (p->data != prevData + 1)
    	{
	        for(int i=prevData + 1 ; i < p->data ; ++i)
	        {
	            cout<<i<<" " ;
	        }
    	}
//    	for descending order data
//    	if (p->data != prevData - 1)
//    	{
//	        for (int i = prevData - 1; i > p->data; --i)
//	        {
//	            cout << i << " ";
//	        }
//    	}
		prevData = p->data ;
		missingList(p->next) ;
	}		
}

bool duplicateList(Node *p, Node *head)
{
	int value ;
	static int cnt=0 ;
//	static bool found = false ;
	value = head->data ;
	if(head!=NULL)    // Head and p both pointing to first node in first iteration
	{
		p = p->next ;    
		if(p!=NULL)
		{
			if(p->data==value)
			{
				cnt++ ;
				return true ;
			}
			return duplicateList(p,head) ;
		}
		return duplicateList(head,head->next) ;
	}
	else{
		return false ;
		//	if(found)
//	{
////		cout<<endl<<"Duplicate pair : "<<cnt ;
//		return found ;
//	}else{
////		cout<<endl<<"Duplicate pair : "<<0 ;
//		return found ;
//	}
	}
}

void deleteNode(int value, Node *p)
{
	static Node *prev = NULL ;
	if(p!=NULL)
	{
		if(p->data==value)
		{
			prev->next = p->next ;
			delete p ;
		}
		prev = p ;   // Update prev to store the address of current node
		return deleteNode(value,p->next) ;	// Move p to the next node
	}
}

void insertNode(Node *&p, int value)
{
	if(p!=NULL)
	{
		Node *temp = new Node ;
		temp->data = value ;
		temp->next = p ;
		p = temp ;
		delete temp ;	
	}
}

void insertMiddle(Node *p, int value, int num)
{
	Node *prev = new Node ;
	prev->data = num ;
	if(p!=NULL)
	{
		if(p->data==value)
		{
			prev->next = p->next ;
			p->next = prev ;
		}
		return insertMiddle(p->next,value,num) ;
	}
}

void appendNode(Node *&p, int value)
{
	Node *prev = new Node ;
	Node *last = new Node ;
	if(p!=NULL)
	{
		prev = p ;
		return appendNode(p->next,value) ;
	}else{
		prev->next = last ;
		last->data = value ;
		last->next = NULL ;
		p = last ;
		delete last ;
		delete prev ;	
	}
}

void mergeNode(Node *&head1, Node *head2)
{
    if(head1 == NULL) 
	{
        head1 = head2 ;  // If first list is empty, assign head2 to head1
        return ;
    }
    if(head1->next == NULL) 
	{
        head1->next = head2 ;  // If we've reached the end of the first list, merge head2
        return ;
    }
    mergeNode(head1->next, head2) ;  // Recursively call mergeNode with next node of first list and head2
}


int main()   
{
	int arr[] = {1,2,3,4,6,7,11};
	int arr2[] = {9,7,3,14,2,14,7,10,233};
	int len=7, len2=9, length=0 ;
	
	createList(arr,len) ;
//	display(head) ;
	Node *head1 = head ;
	display(head1) ;
	cout<<endl ;
	createList(arr2,len2) ;   // pehle headptr me first arr ka node address tha 
	display(head) ;			// ab second arr ka h isliye upar head1 bnaya first arr k liye (merge krna h to)
	cout<<endl ;
	cout<<endl<<"sum of Nodes : "<<sumList(head) ;
	cout<<endl<<"average of Nodes : "<<averageList(head) ;
	cout<<endl<<"Product of Nodes : "<<productList(head) ;
	cout<<endl<<"Max in Nodes : "<<maxList(head) ;
	cout<<endl<<"Min in Nodes : "<<minList(head) ;
	cout<<endl<<"Found the data : "<<findList(4,head) ;
//	cout<<endl<<duplicateList(head,head) ;
	missingList(head1) ;
//	sortList(head) ;
	cout<<endl<<"Sorted : " ;
	deleteNode(3,head) ;
	cout<<endl<<"Delete : " ;
	display(head) ;
	insertNode(head,10) ;
	cout<<endl<<"Insert : " ;
	display(head) ;
	insertMiddle(head,2,79) ;
	cout<<endl<<"Insert in middle : " ;
	display(head) ;
	appendNode(head,11) ;
	cout<<endl<<"Append : " ;
	display(head) ;	
	cout<<endl<<"Length of Nodes : "<<lengthNode(head,length) ;
	mergeNode(head1,head) ;   // head1 first arr, head second arr
	cout<<endl<<"Merge : " ;
	display(head1) ;	
	cout<<endl<<"Length of Nodes : "<<lengthNode(head1,length) ;
	
	return 0 ;
}
