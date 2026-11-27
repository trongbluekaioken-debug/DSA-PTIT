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
	vector<ll>f(101);
	f[0]=1;
	for(int i=1;i<=100;i++){
		for(int j=0;j<i;j++){
			f[i]=(f[i]+f[j]*f[i-j-1])%MOD;
		}
	}
	while(t--){
		int n;
		cin>>n;
		cout<<f[n]<<endl;
	}
}