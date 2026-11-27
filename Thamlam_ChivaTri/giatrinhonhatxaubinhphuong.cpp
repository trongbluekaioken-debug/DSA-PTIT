#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main() {
	int t;
	cin>>t;
	while(t--) {
		int k;
		string s;
		cin>>k>>s;
		if(k>=(int)s.length()) {
			cout<<0<<endl;
		} else {
			int cnt[256]= {0};
			for(char c:s) {
				cnt[(unsigned char)c]++;
			}
			priority_queue<int>pq;
			for(int i=0; i<256; i++) {
				if(cnt[i]>0) {
					pq.push(cnt[i]);
				}
			}
			while(k>0&&!pq.empty()) {
				int top=pq.top();
				pq.pop();
				k--;
				top--;
				if(top>0)
					pq.push(top);
			}
			ll res=0;
			while(!pq.empty()) {
				int cur=pq.top();
				pq.pop();
				res+=cur*cur;
			}
			cout<<res<<endl;
		}
	}
}