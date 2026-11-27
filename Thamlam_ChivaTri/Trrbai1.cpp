#include<bits/stdc++.h>
using namespace std;
int adj[105][105],deg_in[105],deg_out[105],inc[105][100005];
int main(){
//	freopen("DT.INP","r",stdin);
//	freopen("DT.OUT","w",stdout);
	int t,n;
	cin>>t>>n;
//	vector<vector<int>>adj(n+1,vector<int>(n+1));
//	vector<int>deg_in(n+1,0);
//	vector<int>deg_out(n+1,0);
//	vector<pair<int,int>>edges;
int m=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			cin>>adj[i][j];
			if(adj[i][j]==1){
				deg_out[i]++;
				deg_in[j]++;
				m++;
				inc[i][m]=1;
				inc[j][m]=-1;
			}
		}
	}
	if(t==1){
		for(int i=1;i<=n;i++){
			cout<<deg_in[i]<<" "<<deg_out[i]<<endl;
		}
	}else if(t==2){
		cout<<n<<" "<<m<<endl;
		vector<vector<int>>inc(n+1,vector<int>(m,0));
//		for(int k=0;k<m;k++){
//			int u=edges[k].first;
//			int v=edges[k].second;
//			inc[u][k]=1;
//			inc[v][k]=-1;
//			
//		}
		for(int i=1;i<=n;i++){
			for(int k=1;k<=m;++k){
				cout<<inc[i][k]<<(k==m?"":" ");
			}cout<<endl;
		}
	}
	return 0;
}