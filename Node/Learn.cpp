#include<bits/stdc++.h>
using namespace std;

struct Node{
	int data;
	Node*left;
	Node*right;
};
Node*root=NULL;
//2.Xay dung cac thao tac
Node *makeNode(int newData){
	Node *n=new Node;
	n->data=newData;
	n->left=NULL;
	n->right=NULL;
	return n;
}
void NLR(Node*root){
	if(root!=NULL){
		cout<<root->data<<" ";
		NLR(root->left);
			NLR(root->right);
	}
}
void LRN(Node*root){
	if(root!=NULL){
		LRN(root->left);
		LRN(root->right);
		cout<<root->data<<" ";
	}
}
int main(){
	root=makeNode(50);
	Node*node40=makeNode(40);
	Node*node60=makeNode(60);
	root->left=node40;//Ket noi cac node vao cay
	root->right=node60;
	
	NLR(root);
	
	
	return 0;
}