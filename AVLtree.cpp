#include<bits/stdc++.h>
using namespace std ;

class Node{
	public:
		Node *leftChild ;
		Node *rightChild ;
		int data, treeHeight ;
		Node(int data)
		{
			this->leftChild = nullptr ;
			this->rightChild = nullptr ;
			this->data=data ;
			this->treeHeight = 0 ;
		}
};

class BST{
	public:
		Node *root ;
		BST()
		{
			this->root=nullptr ; 
		}
		void preOrder(Node *element)	// p,l,r
		{
			if(element != NULL)
			{
				cout<<element->data<<" " ;
				preOrder(element->leftChild) ;
				preOrder(element->rightChild) ;
			}
		}
		void inOrder(Node *element)		// l,p,r
		{
			if(element!=NULL)
			{
				inOrder(element->leftChild) ;
				cout<<element->data<<"	" ;
				inOrder(element->rightChild) ;
			}
		}
		void postOrder(Node *element)	// l,r,p
		{
			if(element != NULL)
			{
				postOrder(element->leftChild) ;
				postOrder(element->rightChild) ;
				cout<<element->data<<" " ;
			}
		}
		Node *llrotation(Node *element)
		{
			Node *left = element->leftChild ;
			element->leftChild = left->rightChild ;
			left->rightChild = element ;
			element->treeHeight = treeheight(element) ;
			left->treeHeight = treeheight(left) ;
			if(element == root)
				root = left ;
			return left ;
		}
		Node *rrRotation(Node *element)
		{
			Node *right = element->rightChild ;
			element->rightChild = right->leftChild ;
			right->leftChild = element ;
			element->treeHeight = treeHeight(element) ;
	    	right->treeHeight = treeHeight(right) ;
	    	if(element == root)
	    		root = right ;
	   		return right ;
		}
		Node* recInsert(Node *p, int value)
		{
			if(p==nullptr)
			{
				Node *temp = new Node(value) ;
				return temp ;
			}
			if(value < p->data)
				p->leftChild = recInsert(p->leftChild, value) ;
			if(value > p->data)
				p->rightChild = recInsert(p->rightChild, value) ;
			element->height=height(element) ;
			cout<<"Balance Factor of Element "<<element->data<<" is "<<balanceFactor(element)<<endl ;
			if(element->leftChild)
				cout<<"Balance Factor of Element "<<element->leftChild->data<<" is "<<balanceFactor(element->leftChild)<<endl ;
			if(element->rightChild)
				cout<<"Balance Factor of Element "<<element->rightChild->data<<" is "<<balanceFactor(element->rightChild)<<endl ;
			if(balanceFactor(element)==2 && balanceFactor(element->leftChild)==1)
			{
//				LL rotation
				return llRotation(element) ;
			}
			else if(balanceFactor(element)==2 && balanceFactor(element->leftChild)==-1)
			{
//				LR rotation
			}
			else if(balanceFactor(element)==-2 && balanceFactor(element->rightChild)== -1)
			{
//				RR rotation
				return rrRotation(element) ;
			}
			else if(balanceFactor(element)==2 && balanceFactor(element->rightChild)==-1)
			{
				
			}
			return element ;
		}
		void insert(int value)
		{
			//checking for root element
			if(this->root==nullptr)
			{
				this->root = new Node(value) ;
			}else{
				Node *temp = this->root ;
				Node *parent ;
				while(temp!=nullptr)
				{
					parent = temp ;
					if(value > temp->data)
					{
						temp = temp->rightChild ;		
					}else{
						temp = temp->leftChild ;
					}
				}
				temp = new Node(value) ;
				if(value < parent->data)
				{
					parent->leftChild = temp ;
				}else{
					parent->rightChild = temp ;
				}
			}
		}
	string search(int value)
	{
		string str="Node not  found" ;
		if(this->root != nullptr)
		{
			Node *temp = this->root ;
			while(temp != nullptr)
			{
				if(temp->data==value)
				{
					str="Node found" ;
					return str ;
				}
				else if(value > temp->data)
				{
					temp = temp->rightChild ;		
				}else{
					temp = temp->leftChild ;
				}
			}
		}
		return str ;
	}
	void update(int value)
	{
		int data ;
		cout<<"Enter value " ;
		cin>> data ;
		Node *temp = root ;
		while(temp != nullptr)
		{
			if(temp->data == value)
			{
				temp->data = data ;
			}
			else if(value > temp->data)
			{
				temp = temp->rightChild ;
			}else{
				temp = temp->leftChild ;
			}
		}
		cout<<"Node not found for "<<value<<endl ;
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
	int treeHeight(Node *p)
	{
		int hl = p->leftChild ? p->leftChild->treeHeight : 0 ;
		int hr = p->rightChild ? p->rightChild->treeHeight : 0 ;
		return hl>hr ? hl+1 : hr+1 ;
	}
	int recHeight(Node *root)
	{
		if(root == nullptr)		
		return 0 ;
		int hl=0, hr=0 ;
		hl = recHeight(root->leftChild) ;
		hr = recHeight(root->rightChild) ;
		return hl>hr ? hl+1 : hr+1 ;
	}
	int balanceFactor(Node *p, int value)
	{
		int hl = p->leftChild ? p->leftChild->treeHeight : 0 ;
		int hr = p->rightChild ? p->rightChild->treeHeight : 0 ;
		return hl-hr ;
	}
};

void printTree(Node *node , string prefix = "")
{	
	if(node != NULL)
	{
		cout<<prefix ;
		cout<<node->data<<endl ;
		if(node->rightChild != NULL)
		{
			printTree(node->rightChild, prefix+"|_") ;
		}
		if(node->leftChild != NULL)
		{
			printTree(node->leftChild, prefix+"|->") ;
		}
	}
}

Node* deleteNode(Node *root,Node *parent,int value){
	if(root==nullptr){
		return nullptr;
	}
	if(value<root->data){
		return deleteNode(root->leftChild,root,value);
	}else if(value>root->data){
		return deleteNode(root->rightChild,root,value);
	}else{
//		Handling all cases 
//		Case 1: No children (leaf Node)
		if(root->leftChild==nullptr && root->rightChild==nullptr){
			if(value<parent->data){
				parent->leftChild = nullptr;
			}else if(value>parent->data){
				parent->rightChild = nullptr;
			}
			delete root;
			return parent;
		}
//		Case 3: Both Children
		else if(root->leftChild != nullptr && root->rightChild != nullptr){
			Node *successor,*secParent;
			Node *temp=root->rightChild;
			successor=temp;
			secParent=root;
			temp = temp->leftChild ? temp->leftChild : nullptr;
			while(temp != nullptr){
				secParent=successor;
				successor=temp;
				temp = temp->leftChild;
			}
			cout<<"Parent = "<<parent->data<<" Sec Parent = "<<secParent->data<<" Root = "<<root->data<<" Successor = "<<successor->data;
			if(root!=secParent){
					if(successor->rightChild != nullptr){
						secParent->leftChild=successor->rightChild;
					}else{
						secParent->leftChild=nullptr;
					}
			}
	
			successor->leftChild=root->leftChild!=successor?root->leftChild:nullptr;
			successor->rightChild=root->rightChild!=successor?root->rightChild:nullptr;
			
			if(value<parent->data){
				parent->leftChild = successor;
			}else if(value>parent->data){
				parent->rightChild = successor;
			}
			delete root;
			return parent;
		}
//		Case 2 : Single child
		else{
			if(value<parent->data){
				parent->leftChild = root->leftChild ? root->leftChild : root->rightChild;
			}else if(value>parent->data){
				parent->rightChild = root->leftChild ? root->leftChild : root->rightChild;
			}
			delete root;
			return parent;	
		}
	}	
}

int main()
{
	BST bst ; 
	int data, choice ;
	char leave = 'n', exit = 'y' ;
	
	do{
		cout<<"\nWhat operations you wanna perform ?\n 0.Print\n 1.Insert\n 2.Update\n 3.Search\n 4.Delete\n " 
		"5.Output\n 6.Height\n 7.Nodes\n 8.NodesofDegree2\n 9.Balance factor\n 10.recInsert\n" ;
		cin>> choice ;
		switch(choice)
		{
			case 0 :
				cout<<"Print tree\n" ;
				printTree(bst.root) ;
				break ;
			case 1 :
				do{
					cout<<"Enter value to insert - " ;
					cin>>data ;
					bst.insert(data) ;
					cout<<"Do you wanna insert more ? (y/n)\n" ;
					cin>> exit ;
				}while(exit=='y' || exit=='Y') ;
				break ;
			case 2 :
				cout<<"\nWhich value to change ?\n" ;
				cin>> data ;
				bst.update(data) ;
				break ;
			case 3 :
				cout<<"\nWhich value to Search ?\n" ;
				cin>>data ;
				cout<<bst.search(data) ;
				break ;
			case 4 :
				cout<<"\nWhich value to delete ?\n" ;
				cin>>data ;
				deleteNode(bst.root,nullptr,data) ;
				break ;
			case 5 :
				int choose ;
				char close ;
				do{
					cout<<"how you wanna see the output \n 1.preOrder \n 2.inOrder \n 3.postOrder \n" ;
					cin>>choose ;
					switch(choose)
					{
						case 1:
							cout<<"Pre-Order traversal\n" ;
							bst.preOrder(bst.root) ;
							break ;
						case 2:
							cout<<"In-Order traversal\n" ;
							bst.inOrder(bst.root) ;
							break ;
						case 3:
							cout<<"Post-Order traversal\n" ;
							bst.postOrder(bst.root) ;
							break ;
						default:
							cout<<"Invalid traversal choice \n" ;
							break ;
					}
					cout<<"\n" ;
					cout<<"Do u wanna see other traversal of this Tree ?\n" ;
					cin>>close;
				}while(close == 'Y' || close == 'y') ;
				break ;
			case 6 :
				cout<<"Tree height : "<<bst.treeHeight(bst.root) ;
				break ;	
			case 7 :
				cout<<"Nodes present : "<<bst.cntNodes(bst.root) ;
				break ;	
			case 8 :
				cout<<"\nNodes of Degree two : "<<bst.cntNodesDegree2(bst.root) ;
				break ;
			case 9 :
				cout<<"Balance factor : "<<bst.balanceFactor(bst.root, bst.root->data) ;
				break ;
			case 10 :
				do{
					cout<<"Enter value to insert - " ;
					cin>>data ;
					bst.recInsert(data) ;
					cout<<"Do you wanna insert more ? (y/n)\n" ;
					cin>> exit ;
				}while(exit=='y' || exit=='Y') ;
				break ;
			default :
				cout<<"\nInvalid choice\n" ;
				break ;
		}
		cout<<"\nDo you wanna exit the console program ? (y/n)\n" ;
		cin>> leave ;
	}while(leave=='n' || leave=='N') ;
	
	return 0 ;
}
