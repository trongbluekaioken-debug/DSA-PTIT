#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
#define maxp 1e7
int main(){
	fastio;
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		set<int>a;
		set<int>b;
		set<int>giao;
		set<int>hop;
		for(int i=0;i<n;i++){
			int x;
			cin>>x;
			a.insert(x);
			hop.insert(x);
		}
		for(int i=0;i<m;i++){
			int x;
			cin>>x;
			b.insert(x);
			hop.insert(x);
		}
		for(auto x:hop)cout<<x<<" ";
		cout<<endl;
		set_intersection(a.begin(),a.end(),b.begin(),b.end(),inserter(giao,giao.begin()));
		for(auto x:giao)cout<<x<<" ";
		cout<<endl;
	}
}