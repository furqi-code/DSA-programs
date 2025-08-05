#include<bits/stdc++.h>
using namespace std ;

class Node{
	public:
		Node* leftChild ;
		Node* rightChild ;
		int data ;
		Node(int value)
		{
			this->leftChild = NULL ;
			this->rightChild = NULL ;
			this->data = value ;
		}
};

class Queue{
	public:
	int front, rear, capacity ;
    Node** queue ;
    
    // Constructor to initialize the queue
    Queue(int c)
    {
        front = 0 ;
        rear = -1 ;
        capacity = c ;
        queue = new Node*[c] ;
    }

    // Destructor to free the allocated memory
    ~Queue() { delete[] queue; }

//	Adds a node to the rear of the queue
    void queueEnqueue(Node* data)
    {
        if (rear == capacity - 1) 
		{
            printf("\nQueue is full\n") ;
            return ;
        }
        // Insert element at the rear
        queue[++rear] = data ;
    }
    Node* queueDequeue()
    {
        if(front > rear)
		{
            printf("\nQueue is empty\n") ;
            return NULL ;
        }
		Node *temp = queue[front] ;
        // Shift all elements from index 1 till rear to 
        // the left by one 
        for(int i=0 ; i<rear ; i++) 
		{
            queue[i] = queue[i + 1] ;
        }
        rear-- ;
        return temp ;    
    }

};

void preorder(Node *element)	// p,l,r
{
	if(element!=NULL)
	{
		cout<<element->data<<"	" ;
		preorder(element->leftChild) ;
		preorder(element->rightChild) ;
	}
}

int cntNodes(Node *root)
{
	if(root == nullptr)		
	return 0 ;
	int l=0, r=0 ;
	l = cntNodes(root->leftChild) ;
	r = cntNodes(root->rightChild) ;
	return l+r+1 ;
}

int cntNodesDegree2(Node *root)
{
	if(root == nullptr)		
	return 0 ;
	int cnt = 0 ;
	if(root->leftChild != nullptr && root->rightChild != nullptr)
	{
		cnt = 1 ;
	}
	cnt += cntNodesDegree2(root->leftChild) ;
	cnt += cntNodesDegree2(root->rightChild) ;
	return cnt ;	
}

int treeHeight(Node *root)
{
	if(root == nullptr)		
	return 0 ;
	int hl=0, hr=0 ;
	hl = treeHeight(root->leftChild) ;
	hr = treeHeight(root->rightChild) ;
	return hl>hr ? hl+1 : hr+1 ;
}

int main()
{
	Node *root = new Node(1) ;
	Queue q(100) ;
	q.queueEnqueue(root) ;
	while(q.rear !=	-1)
	{
		cout<<q.front << q.rear<<" " ;
		Node *temp, *parent = q.queueDequeue() ;
		int leftNodeData = -1, rightNodeData = -1 ;
		string flag = "no" ;
		
		cout<<"\nDo you wanna have child Nodes of "<<parent->data<<" ? (yes/no)"<<endl ;
		cin>> flag ;
		if(flag=="yes")
		{
			cout<<"Enter Left Node data of "<<parent->data<<": " ;
			cin>>leftNodeData ;
			cout<<"Enter Right Node data of "<<parent->data<<": " ;
			cin>>rightNodeData ;	
		}
//		-1 indicates that a node does not have a left or right child
		if(leftNodeData != -1)
		{
			temp = new Node(leftNodeData) ; 
			q.queueEnqueue(temp) ;
			parent->leftChild = temp ;
		}	
		if(rightNodeData != -1)
		{
			temp = new Node(rightNodeData) ;
			q.queueEnqueue(temp) ; 
			parent->rightChild = temp ;
		}
	}
	cout<<"Nodes present : "<<cntNodes(root) ;
	cout<<"\nNodes of Degree two : "<<cntNodesDegree2(root) ;
	cout<<"\nTree height : "<<treeHeight(root) ;
	cout<<"\nPre-order traversal:\n" ;
	preorder(root) ; 
	
	return 0 ;
}
