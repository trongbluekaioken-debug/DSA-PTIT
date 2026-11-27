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
int n,k;
bool cmp(int a,int b) {
	return abs(a-k)<abs(b-k);
}

int main() {
	fastio;
	int t;
	cin>>t;
	while(t--) {
		cin>>n>>k;
		vector<int>a(n);
		for(int i=0; i<n; i++) {
			cin>>a[i];
		}
		stable_sort(a.begin(),a.end(),cmp);
		for(auto x:a)cout<<x<<" ";
		cout<<endl;
	}
}
