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
		vector<int>dp(n+1,0);
		dp[0]=1;
		for(int i=1; i<=n; i++) {
			if(s[i-1]!='0')dp[i]+=dp[i-1];
			if(i>=2) {
				int num=(s[i-2]-'0')*10+(s[i-1]-'0');
				if(num>=10&&num<=26)dp[i]+=dp[i-2];
			}
		}
		cout<<dp[n]<<endl;
	}
}