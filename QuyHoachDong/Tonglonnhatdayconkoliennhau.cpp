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
		vector<int>a(n+1),f(n+1,0);
		int ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		f[1]=a[1];
		for(int i=2;i<=n;i++){
			f[i]=max(f[i-1],f[i-2]+a[i]);
		}
		cout<<f[n]<<endl;
	}
}