#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main() {
	int t;
	cin>>t;
	while(t--) {
		int n,k;
		cin>>n>>k;
		vector<int>a(n+1);
		for(int i=1;i<=n;i++)cin>>a[i];
		vector<vector<int>>f(n+1,vector<int>(k,-1));
		f[0][0]=0;
		for(int i=1; i<=n; i++) {
			f[i]=f[i-1];
			for(int r=0; r<k; r++) {
				if(f[i-1][r]==-1)continue;
				int newr=(r+a[i])%k;
				f[i][newr]=max(f[i][newr],f[i-1][r]+1);
			}
		}
		cout<<f[n][0]<<endl;
	}
}
