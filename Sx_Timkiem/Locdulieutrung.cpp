#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238

int main() {
	fastio;
	int n;
	cin>>n;
	unordered_set<int>a;
	for(int i=0; i<n; i++) {
		int k;
		cin>>k;
		if(a.find(k)==a.end()) {
			a.insert(k);
			cout<<k<<" ";
		}
	}
}
