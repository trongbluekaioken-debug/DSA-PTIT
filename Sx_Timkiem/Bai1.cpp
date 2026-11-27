#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238

bool sinh(vector<int>&a) {
	int i=a.size()-1;
	while(i>=0&&a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i<0)return false;
	a[i]=1;
	return true;
}

int main() {
	int n,k;
	cin>>n>>k;
	vector<int>a(n);
	int c,b=0;
	for(int i=0; i<n; i++)a[i]=0;
	vector<vector<int>>res;
	do {
		res.push_back(a);
	} while(sinh(a));
	for(int i=0; i<res.size(); i++) {
		if(i%k==0) {
			for(auto x:res[i])cout<<x;
			cout<<endl;
		}
	}
}