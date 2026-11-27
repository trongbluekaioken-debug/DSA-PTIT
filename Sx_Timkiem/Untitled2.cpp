#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238



void bubbleSort(vector<ll>&arr,ll n) {
	for(ll i=0; i<n-1; i++) {
		bool swapped=false;
		for(ll j=0; j<n-i-1; j++) {
			if(arr[j]>arr[j+1]) {
				swap(arr[j],arr[j+1]);
				swapped=true;
			}
		}
		if(!swapped) {
			break;
		}
	}
}

void merge(vector<int>&a,int l,int m,int r) {
	vector<int>left(a.begin()+l,a.begin()+m+1);
	vector<int>right(a.begin()+m+1,a.begin()+r+1);
	int i=0,j=0,k=l;
	while(i<left.size()&&j<right.size()) {
		if(left[i]<=right[j]) {
			a[k++]=left[i++];
		}else{
			a[k++]=right[j++];
		}
	}
	while(i<left.size())a[k++]=left[i++];
	while(i<right.size())a[k++]=right[i++];
}
void mergesort(vector<int>&a,int l,int r){
	if(l>=r)return ;
	int m=l+(r-l)/2;
	mergesort(a,l,m);
	mergesort(a,m+1,r);
	merge(a,l,m,r);
}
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
void solve(){
	string s;
	cin>>s;
	int i=s.size()-1;
	while(s[i]=='1'){
		s[i]='0';
		i--;
	}
	if(i>=0){s[i]='1';
	}
	for(auto x:s)cout<<x;
	cout<<endl;
}
bool next(vector<int>&v,int N,int K) {
	int i=K-1;
	while(i>=0&&v[i]==N-K+i+1) {
		i--;
	}
	if(i<0)return false;
	v[i]++;
	for(int j=i+1; j<K; j++) {
		v[j]=v[j-1]+1;
	}
	return true;
}
int main() {
	ll t;
	cin>>t;
	while(t--) {
		ll n;
		cin>>n;
		vector<int>a(n);
		for(ll i=0; i<n; i++) {
			cin>>a[i];
		}
		mergesort(a,0,n-1);
		for(auto x:a) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
	return 0;
}