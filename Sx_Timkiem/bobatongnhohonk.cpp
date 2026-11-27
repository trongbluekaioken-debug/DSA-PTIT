#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main() {
	fastio;
	int t;
	cin>>t;
	while(t--) {
		ll n,k;
		cin>>n>>k;
		vector<ll>a(n);
		for(auto &x:a) {
			cin>>x;
		}
		ll cnt=0;
		sort(a.begin(),a.end());
		for(ll i=0; i<=n-3; i++) {
			ll left=i+1;
			ll right=n-1;
			while(left<right) {
				if(a[i]+a[left]+a[right]<k) {
					cnt+=(right-left);
					left++;
				} else right--;
			}
		}
		cout<<cnt<<endl;
	}
}
