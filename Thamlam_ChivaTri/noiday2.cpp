#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
ll BASE=1e9+7;
int main() {
	fastio;
	int t;
	cin>>t;
	while(t--) {
		int n;
		cin>>n;
		priority_queue<ll,vector<ll>,greater<ll>>pq;
		for(int i=0; i<n; i++) {
			ll val;
			cin>>val;
			pq.push(val);
		}
		ll cost=0;
		while(pq.size()>1) {
			ll day1=pq.top();pq.pop();
			ll day2=pq.top();pq.pop();
			ll curr=(day1+day2)%BASE;
			cost=(cost+curr)%BASE;
			pq.push(curr);
		}
		cout<<cost<<endl;
	}
}