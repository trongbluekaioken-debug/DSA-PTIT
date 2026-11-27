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
	vector<vector<ll>>dp(101,vector<ll>(10,0));
	for(int d=0;d<=9;d++){
		dp[1][d]=1;
	}
	for(int i=2;i<=100;i++){
		for(int d=0;d<=9;d++){
			for(int p=0;p<=d;p++){
				dp[i][d]=(dp[i][d]+dp[i-1][p])%MOD;
			}
		}
	}
	while(t--){
		int n;
		cin>>n;
		ll ans=0;
		for(int i=0;i<=9;i++){
			ans=(ans+dp[n][i])%MOD;
		}
		cout<<ans<<endl;
	}
}