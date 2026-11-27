#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
#define maxp 1e7
int a[105][105];
int main() {
	fastio;
	freopen("DT.INP","r",stdin);
	freopen("DT.OUT","w",stdout);
	int t;
	cin>>t;
	if(t==1) {
		int n;
		cin>>n;
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; j++) {
				cin>>a[i][j];

			}
		}
		for(int i=0; i<n; i++) {
			int cnt=0;
			for(int j=0; j<n; j++) {
				if(a[i][j]==1)cnt++;
			}
			cout<<cnt<<" ";
		}
	} else {
		int n;
		cin>>n;
		vector<int>res;
		cout<<n<<" ";
		int canh=0;
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; j++) {
				cin>>a[i][j];
				if(a[i][j]==1)canh++;
			}
		}
		vector<pair<int,int>>edges;
		for(int i=0;i<n;i++){
			for(int j=i+1;j<n;j++){
				if(a[i][j]==1){
					edges.push_back({i,j});
				}
			}
		}
		int m=edges.size();
		vector<vector<int>>inc(n,vector<int>(m,0));
		for(int k=0;k<m;k++){
			int u=edges[k].first;
			int v=edges[k].second;
			inc[u][k]=1;
			inc[v][k]=1;
		}
		cout<<m<<endl;
		for(int i=0;i<n;i++){
			for(int j=0;j<m;j++){
				cout<<inc[i][j]<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}