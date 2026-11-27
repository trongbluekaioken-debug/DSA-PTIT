#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
#define maxp 1e7
int main() {
	int t;
	cin>>t;
	while(t--) {
		int n;
		cin>>n;
		vector<int>v(n);
		int cnt=0;
		int Min=1e7;
		for(int i=0; i<n; i++) {
			cin>>v[i];
		}
		int bestsum=0;
		for(int i=0; i<n; i++) {
			for(int j=i+1; j<n; j++) {
				int k=v[i]+v[j];
				if(abs(k)<Min){
					Min=abs(k);
					bestsum=k;
				}else if(abs(k)==Min&&k<bestsum){
					bestsum=k;
				}
			}
		}
		cout<<bestsum<<endl;
	}
	return 0;
}