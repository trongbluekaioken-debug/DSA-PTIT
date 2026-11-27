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
		vector<int>dp(n+1,0);
		dp[0]=1;
		ll sum=dp[0];
		for(int i=1;i<=n;i++){
			dp[i]=sum;
			sum=(sum+dp[i])%MOD;
			if(i>=k){
				sum=(sum-dp[i-k]+MOD)%MOD;
			}
		}
		cout<<dp[n]<<endl;
	}
}