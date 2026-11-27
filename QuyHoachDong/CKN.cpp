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
	int t;
	cin>>t;
	vector<vector<ll>>f(1000+1,vector<ll>(1000+1));
	for(int i=0;i<1000;i++){
		f[i][0]=1;
		f[i][i]=1;
		for(int j=1;j<i;j++){
			f[i][j]=(f[i][j]%MOD+f[i-1][j-1]%MOD+f[i-1][j]%MOD)%MOD;
		}
	}
	while(t--){
			int n,k;
		cin>>n>>k;
		cout<<f[n][k]<<endl;
	}
}