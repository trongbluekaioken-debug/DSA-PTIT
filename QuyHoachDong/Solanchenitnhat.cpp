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
		int n;
		cin>>n;
		int ans1=0,ans2=0;
		vector<int>a(n),f(n,1),g(n,1);
		for(auto &x:a)cin>>x;
		for(int i=0;i<n;i++){
			for(int j=0;j<i;j++){
				if(a[j]<a[i])f[i]=max(f[i],f[j]+1);
			}
			ans1=max(ans1,f[i]);
		}
		for(int i=0;i<n;i++){
			for(int j=i+1;j<n;j++){
				if(a[j]>a[i])g[i]=max(g[i],g[j]+1);
			}
			ans2=max(ans2,g[i]);
		}
		cout<<n-max(ans1,ans2)<<endl;
	}
}