#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
int k;
//bool cmp(int a,int b) {
//	if(abs(k-a)<abs(k-b))
//		return true;
//	else return false;
//}

void InsertionSort(int a[],int n){
	for(int i=1;i<n;i++){
		int key=a[i];
		int j=i-1;
		while(j>=0&&a[j]>key){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
}
int main() {
	fastio;
	int t;
	cin>>t;

	while(t--) {
		int n;
		cin>>n;
		int a[n];
		for(int i=0; i<n; i++) {
			cin>>a[i];
		}
		InsertionSort(a,n);
		for(int i=0; i<n; i++) {
			cout<<a[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}