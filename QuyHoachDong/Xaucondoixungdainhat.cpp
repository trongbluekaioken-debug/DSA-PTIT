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
		string s;
		cin>>s;
		int n=s.size();
		vector<vector<bool>>dp(n,vector<bool>(n,false));
		for(int i=0; i<n; i++) {
			dp[i][i]=true;
		}
		int ans=1;
		for(int len=2;len<=n;len++){
			for(int i=0;i+len<=n;i++){
				int j=i+len-1;
				if(s[i]!=s[j])continue;
				if(len==2||dp[i+1][j-1]){
					dp[i][j]=true;
					ans=max(ans,len);
				}
			}
		}
		cout<<ans<<endl;
	}
}