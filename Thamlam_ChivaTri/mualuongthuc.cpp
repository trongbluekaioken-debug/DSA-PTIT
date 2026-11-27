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
		int n,s,m;
		cin>>n>>s>>m;
		int buydays=s-s/7;
		if(m>n||buydays*n<s*m)cout<<-1;
		else {
			int res;
			res=(s*m+n-1)/n;
			cout<<res;
		}
		cout<<endl;
	}
}