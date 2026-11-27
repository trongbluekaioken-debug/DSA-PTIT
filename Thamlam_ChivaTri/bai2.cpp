#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
struct CongViec {
	int start,finish;
};
CongViec cv[1005];
int n;
bool cmp(CongViec a,CongViec b) {
	if(a.finish!=b.finish)
		return a.finish<b.finish;
	return a.start<b.start;
}

void init() {
	cin>>n;
	for(int i=0; i<n; i++) {
		cin>>cv[i].start;
	}
	for(int i=0; i<n; i++) {
		cin>>cv[i].finish;
	}
	sort(cv,cv+n,cmp);
}
void greedy() { 
	int cnt=1,i=0;
	for(int j=1; j<n; j++) {
		if(cv[j].start>=cv[i].finish) {
			cnt++;
			i=j;
		}
	}
	cout<<cnt;
}
int main() {
	int t;
	cin>>t;
	while(t--) {
		init();
		greedy();
		cout<<endl;
	}
}