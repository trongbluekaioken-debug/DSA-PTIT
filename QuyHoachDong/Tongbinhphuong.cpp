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
	vector<ll>dp(10000);
	for(int i=1;i<=10000;i++){
		dp[i]=i;
		for(int j=1;j*j<=i;j++){
			dp[i]=min(dp[i],dp[i-j*j]+1);
		}
	}
	while(t--){
		int n;
		cin>>n;
		cout<<dp[n]<<endl;
	}
}