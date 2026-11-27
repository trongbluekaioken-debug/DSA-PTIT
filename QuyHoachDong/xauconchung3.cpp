#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int x,y,z;
string a,b,c;



void solve(){
	cin>>x>>y>>z;
	cin>>a>>b>>c;
	vector<vector<vector<int>>>f(x+1,vector<vector<int>>(y+1,vector<int>(z+1,0)));
	for(int i=1;i<=x;i++){
		for(int j=1;j<=y;j++){
			for(int k=1;k<=z;k++){
				if(a[i-1]==b[j-1]&&b[j-1]==c[k-1]){
					f[i][j][k]=f[i-1][j-1][k-1]+1;
				}
				else{
					f[i][j][k]=max(max(f[i-1][j][k],f[i][j-1][k]),f[i][j][k-1]);
				}
			}
		}
	}
	cout<<f[x][y][z]<<endl;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		solve();
	}
}

