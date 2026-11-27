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
//	int t;
//	cin>>t;
//	while(t--){
		int n;
		cin>>n;
		vector<int>a(n),b(n);
		for(int i=0;i<n;i++){
			cin>>a[i]>>b[i];
		}
		vector<int>dp(n,1);
		int ans=0;
		for(int i=0;i<n;i++){
			for(int j=0;j<i;j++){
				if(a[j]<a[i]&&b[j]>b[i]){
					dp[i]=max(dp[i],dp[j]+1);
				}
			}
			ans=max(ans,dp[i]);
		}
		cout<<ans<<endl;
//	}
}