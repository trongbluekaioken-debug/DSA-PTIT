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
		string a,b;
		cin>>a>>b;
		int n=a.size();
		int m=b.size();
		vector<vector<int>>c(n+1,vector<int>(m+1,0)	);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(a[i-1]==b[j-1]){
					c[i][j]=c[i-1][j-1]+1;
				}
				else(c[i][j]=max(c[i-1][j],c[i][j-1]));
			}
		}
		cout<<c[n][m]<<endl;
	}
}