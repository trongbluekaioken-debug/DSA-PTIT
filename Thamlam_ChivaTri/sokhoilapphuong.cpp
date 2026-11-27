#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
ll ans=-1;
bool lapphuong(ll a) {
	if (a <= 0) return false;
	ll b=round(cbrt(a));
	if(b*b*b==a)return true;
	return false;
}

void Try(ll idx,string &s,string cur) {
	if(idx==(ll)s.size()) {
		if(!cur.empty()) {
			ll val=stoll(cur);
			if(lapphuong(val)) {
				ans=max(ans,val);
			}
		}
		return;
	}
	Try(idx+1,s,cur+s[idx]);
	Try(idx+1,s,cur);
}
int main() {
	int t;
	cin>>t;
	while(t--) {
		string s;
		cin>>s;
		ans=-1;
		Try(0,s,"");
		cout<<ans<<endl;

	}
}