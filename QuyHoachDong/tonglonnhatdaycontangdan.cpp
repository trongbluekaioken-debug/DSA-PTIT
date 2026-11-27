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
		vector<int>a(n),f(n);
		int ans=0;
		for(auto &x:a)cin>>x;
		f=a;
		for(int i=0;i<n;i++){
			for(int j=0;j<i;j++){
				if(a[j]<a[i]){
					f[i]=max(f[i],f[j]+a[i]);
				}
			}
			ans=max(ans,f[i]);
		}
		cout<<ans<<endl;
	}
}