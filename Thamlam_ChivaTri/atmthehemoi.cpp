#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238

int cnt[10]= {0,1,1,1,2,1,2,2,2,3};
int ways[10]= {1,1,1,1,2,1,2,1,1,3};


void solve() {
	ll w,c;
	cin>>w>>c;
	if(w%1000!=0) {
		cout<<0<<endl;
		return;
	}
	w/=1000;
	ll total=0;
	ll ans=1;
	while(c>0&&w>0) {
		int d=w%10;
		total+=cnt[d];
		ans*=ways[d];
		w/=10;
		--c;
	}
	ll q=w/5;
	int r=w%5;
	total+=q+cnt[r];
	ll topWays=1;
	if (r == 1 && q >= 1) {
		topWays = 2;
	} else if (r == 4) {
		topWays = (q == 0 ? 2 : 3);
	}
	ans *= topWays;
	cout << total << ' ' << ans <<endl;
	return;
}
int main() {
	int t;
	cin>>t;
	while(t--) {
solve();

	}
}