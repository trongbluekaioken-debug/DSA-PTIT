#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
#define maxp 1e7
const long long MOD = 1e9 + 7;

int n,m;
vector<string>s;

int dx[]= {-1,0,0,1};
int dy[]= {0,1,-1,0};
void dfs(int i,int j) {
	s[i][j]='.';
	for(int k=0; k<4; k++) {
		int ni=i+dx[k];
		int nj=j+dy[k];
		if(ni>=0&&ni<n&&nj>=0&&nj<m&&s[ni][nj]=='#') {
			dfs(ni,nj);
		}
	}
}

int main() {
	fastio;
	cin>>n>>m;
	s.resize(n);
	for(int i=0; i<n; i++)cin>>s[i];
	int cnt=0;
	for(int i=0; i<n; i++) {
		for(int j=0; j<m; j++) {
			if(s[i][j]=='#') {
				dfs(i,j);
				cnt++;
			}
		}
	}
	cout<<cnt<<endl;
	return 0;
}