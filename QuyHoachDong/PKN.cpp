#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
const ll MOD=1e9+7;
int main() {
	int t;
	cin>>t;
	while(t--) {
		int n,k;
		cin>>n>>k;
		if(k>n) {
			cout<<0<<endl;
			continue;
		}
		ll res=1;
		for(int i=0; i<k; i++)res=res*(n-i)%MOD;
		cout<<res<<endl;
	}
}