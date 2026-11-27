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
int n;
int vs[105];

void dfs(int u){
	vs[u]=true;
	for(int v=1;v<=n;v++){
		if(a[u][v]==1&&vs[v]==0){
			dfs(v);
		}
	}
}
int cnt(){
	for(int i=1;i<=n;i++){
		vs[i]=0;
	}
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(!vs[i]){
			cnt++;
			dfs(i);
		}
	}
	return cnt;
}

int main() {
 	freopen("TK.INP","r",stdin);
	freopen("TK.OUT","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			cin>>a[i][j];
		}
	}
	int k0=cnt();
	vector<pair<int,int>>res;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i][j]==1){
				a[i][j]=0;
				a[j][i]=0;
				int cur=cnt();
				if(cur>k0)res.push_back({i,j});
				a[i][j]=1;
				a[j][i]=1;
			}
		}
	}
	cout<<res.size()<<endl;
	for(auto x:res){
		cout<<x.first<<" "<<x.second<<endl;
	}
	return 0;
}