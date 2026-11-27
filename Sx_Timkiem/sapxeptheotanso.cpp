#include<bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
#define maxp 1e7

map<int,int>freq;
bool cmp(int a,int b){
	if(freq[a]!=freq[b]){
		return freq[a]>freq[b];
	}
	else return a<b;
}


int main() {
	int t;
	cin>>t;
	while(t--) {
		int n;
		cin>>n;
		vector<int>a(n);
		freq.clear();
		for(int i=0;i<n;i++){
			cin>>a[i];
			freq[a[i]]++;
		}
		sort(a.begin(),a.end(),cmp);
		for(auto x:a)cout<<x<<" ";
		cout<<endl;
	}
	return 0;
}