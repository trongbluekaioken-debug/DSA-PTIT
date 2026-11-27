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
	while(t--){
		int n,k;
		cin>>n>>k;
		vector<ll>f(n+1);
		f[0]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=k&&j<=i;j++){
				f[i]=(f[i]+f[i-j])%MOD;
			}
		}
		cout<<f[n]<<endl;	
	}
}