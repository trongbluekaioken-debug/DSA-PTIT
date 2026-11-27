#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
#define maxp 1e7
using namespace std;
int main(){
	fastio;
	int t;
	cin>>t;
	while(t--){
		int n1,n2;
		cin>>n1>>n2;
		set<int> a;
		set<int> b;
		set<int>s;
		for(int i=0;i<n1;i++){
			int k;
			cin>>k;
			a.insert(k);
			s.insert(k);
		}
		for(int i=0;i<n2;i++){
			int k;
			cin>>k;
			b.insert(k);
			s.insert(k);
		}
		for(auto x:s)cout<<x<<" ";
		cout<<endl;
		for(auto x:a){
			if(b.count(x)){
				cout<<x<<" ";
			}
		}
	cout<<endl;
	}
}