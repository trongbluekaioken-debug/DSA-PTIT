#include <bits/stdc++.h>

using namespace std;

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
		int d;
		cin>>d;
		string s;
		cin>>s;
		int max_deg=0;
		map<int,int>deg;
		for(auto c:s){
			deg[c]++;
			max_deg=max(max_deg,deg[c]);
		}
		if(max_deg<=(s.size()+1)/d)cout<<1<<endl;
		else cout<<-1<<endl;
	}
}