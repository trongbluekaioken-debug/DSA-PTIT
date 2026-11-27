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
int Search(int in[],int x,int n) {
	for(int i=0; i<n; i++) {
		if(in[i]==x)return i;
	}
	return -1;
}


void postOrder(int in[],int pre[],int n) {
	int root=Search(in,pre[0],n);
	if(root!=0) {
		postOrder(in,pre+1,root);
	}
	if(root!=n-1) {
		postOrder(in+root+1,pre+root+1,n-root-1);
	}
	cout<<pre[0]<<" ";
}
Node*AddNodeToTree(Node*root,int newData) {
	if(root==NULL) {
		return makeNode(newData);
	}
	if(newData>root->data) {
		root->right=AddNodeToTree(root->right,newData);
	} else {
		root->left=AddNodeToTree(root->left,newData);
	}
	return root;
}
void LRN(Node*root){
	if(root!=NULL){
		LRN(root->left);
		LRN(root->right);
		cout<<root->data<<" ";
	}
}
int main() {
	short t;
	cin>>t;
	while(t--) {
//		int n;
//		cin>>n;
//		int in[n],pre[n];
//		for(int i=0;i<n;i++){
//			cin>>in[i];
//		}
//		for(int i=0;i<n;i++){
//			cin>>pre[i];
//		}
//		postOrder(in,pre,n);cout<<endl;
		Node*root=NULL;
		int n;
		cin>>n;
		for(int i=0; i<n; i++) {
			int x;
			cin>>x;
			root=AddNodeToTree(root,x);
		}
		LRN(root);
		cout<<endl;
	}
}