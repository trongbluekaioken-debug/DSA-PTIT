#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		int n=s.size();
		vector<vector<int>>dp(n+1,vector<int>(n+1,0));
		for(int len=2;len<=n;len++){
			for(int i=0;i+len<=n;i++){
				int j=i+len-1;
				if(s[i]==s[j]){
					if(len==2){
						dp[i][j]=0;
					}else{
						dp[i][j]=dp[i+1][j-1];
					}
				}else{
					dp[i][j]=1+min(dp[i+1][j],dp[i][j-1]);
				}
			}
		}
		cout<<dp[0][n-1]<<endl;
	}
}