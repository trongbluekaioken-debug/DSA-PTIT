#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
#define maxp 1e7
int n,u;
int a[105][105];
int visited[105];

void dfs(int s) {
	visited[s]=1;
	for(int t=1; t<=n; t++) {
		if(a[s][t]==1&&visited[t]==0) {
			dfs(t);
		}
	}
}



int main() {
	freopen("CT.INP","r",stdin);
	freopen("CT.OUT","w",stdout);
	int t;
	cin>>t;
	if(t==1) {
		int cnt0=0;
		cin>>n;
		int bacle=0;
		for(int i=1; i<=n; i++) {
			int cnt=0;
			for(int j=1; j<=n; j++) {
				cin>>a[i][j];
				cnt+=a[i][j];
			}
			bacle+=cnt%2;
		}
		for(int i=1; i<=n; i++) {
			if(!visited[i]) {
				cnt0++;
				dfs(i);
			}
		}
		if(cnt0==1) {
			if(bacle==0)cout<<1<<endl;
			else if(bacle<=2)cout<<2<<endl;
			else cout<<0<<endl;
		} else cout<<0<<endl;
	}
	else{
		cin>>n>>u;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)cin>>a[i][j];
		}
		stack<int>st;
		vector<int>CE;
		st.push(u);
		while(!st.empty()){
			int v=st.top();
			int x=-1;;
			for(int i=1;i<=n;i++){
				if(a[v][i]>0){
					x=i;
					break;
				}
			}
			if(x!=-1){
				st.push(x);
				a[v][x]=0;
				a[x][v]=0;	
			}else{
				st.pop();
				CE.push_back(v);
			}
		}
		for(int i=CE.size()-1;i>=0;i--)cout<<CE[i]<<" ";
	}
}
