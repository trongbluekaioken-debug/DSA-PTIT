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
	while(t--){
		int n;
		cin>>n;
		vector<ll>a(n);
		for(auto &x:a)cin>>x;
		vector<ll>L=a;
		vector<ll>R=a;
		for(int i=0;i<n;i++){
			for(int j=0;j<i;j++){
				if(a[j]<a[i])L[i]=max(L[i],L[j]+a[i]);
			}
		}
		for(int i=n-1;i>=0;i--){
			for(int j=i+1;j<n;j++){
				if(a[j]<a[i])R[i]=max(R[i],R[j]+a[i]);
			}
		}
		ll res=L[0]+R[0]-a[0];
		for(int i=0;i<n;i++){
			res=max(res,L[i]+R[i]-a[i]);
		}
		cout<<res<<endl;
	}
}