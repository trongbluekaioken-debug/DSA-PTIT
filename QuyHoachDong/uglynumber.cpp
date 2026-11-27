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
int main(){
	int t;
	cin>>t;
	vector<ll>p(10001);
	p[1]=1;
	int p3=1;
	int p2=1;
	int p5=1;
	for(int i=2;i<10001;i++){
		ll x2=p[p2]*2;
		ll x3=p[p3]*3;
		ll x5=p[p5]*5;
		p[i]=min(x2,min(x3,x5));
		if(p[i]==x2)p2++;
		if(p[i]==x3)p3++;
		if(p[i]==x5)p5++;
	}
	while(t--){
		int n;
		cin>>n;
		cout<<p[n]<<endl;
	}
}