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
		int n,s;
		cin>>n>>s;
		vector<int>a(n);
		for(auto &x:a)cin>>x;
		vector<bool>f(s+1,false);
		f[0]=true;
		for(int i=0;i<n;i++){
			for(int j=s;j>=a[i];j--){
				if(f[j-a[i]])f[j]=true;
			}
		}
		if(f[s]){cout<<"YES"<<endl;
		}
		else cout<<"NO"<<endl;
	}
}