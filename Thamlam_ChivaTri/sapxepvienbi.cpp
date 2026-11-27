#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main() {
	int n;
	string s;
	int demx=0,demt=0,demd=0;
	cin>>n>>s;
	for(int i=0; i<n; i++) {
		if(s[i]=='X')demx++;
		if(s[i]=='D')demd++;
		if(s[i]=='T')demt++;
	}
	int cnt=0;
	for(int i=0; i<demx; i++) {
		if(s[i]!='X') {
			if(s[i]=='D') {
				for(int j=n-1; j>=demx; j--) {
					if(s[j]=='X') {
						swap(s[j],s[i]);
						cnt++;
						break;
					}
				}
			} else {
				for(int j=demx; j<n; j++) {
					if(s[j]=='X') {
						swap(s[j],s[i]);
						cnt++;
						break;
					}
				}
			}
		}
		else continue;
	}
	for(int i=n-1; i>=n-demd; i--) {
		if(s[i]!='D')
			cnt++;
	}
	cout<<cnt;
}