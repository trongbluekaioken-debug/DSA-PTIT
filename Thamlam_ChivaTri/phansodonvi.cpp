#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main() {
	int t;
	cin>>t;
	while(t--) {
		ll p,q;
		cin>>p>>q;
		if(p>=q)return 0;
		while(p>0) {
			if(q%p==0) {
				cout<<1<<"/"<<q/p;
				break;
			}
			ll x=(q+p-1)/p;
			cout<<"1/"<<x<<" + ";
			p=p*x-q;
			q=q*x;
			ll a=__gcd(p,q);
			p/=a;
			q/=a;
		}
		cout<<endl;
	}
	return 0;
}