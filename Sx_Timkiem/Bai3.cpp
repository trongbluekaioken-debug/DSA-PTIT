#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
bool cmp(pair<int,int>x,pair<int,int>y) {
	return x.second>y.second;
}


int main() {
	fastio;
	int n;
	cin>>n;
	vector<int>a(n);
	vector<int>b(n);
	for(int i=0; i<n; i++) {
		cin>>a[i];
		cin>>b[i];
	}
	vector<pair<int,int>>v(n);
	for(int i=0; i<n; i++) {
		v[i]= {a[i],b[i]};
	}
	sort(v.begin(),v.end(),cmp);
	int cnt=0;
	int value=0;
	vector<bool>slot(n+1,false);
	priority
	for(int i=0; i<n; i++) {
		int deadline=min(n,v[i].first);
		for(int j=deadline; j>=1; j--) {
			if(!slot[j]) {
				slot[j]=true;
				cnt++;
				value+=v[i].second;
				break;
			}
		}
	}
	cout<<value<<endl;
	return 0;
}