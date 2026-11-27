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
		int s,d;
		cin>>s>>d;
		if(s>d*9)cout<<-1;
		else {
			vector<int> res(d);
			s-=1;
			for(int i=d-1; i>0; i--) {
				if(s>=9) {
					res[i]=9;
					s-=9;
				} else {
					res[i]=s;
					s=0;
				}
			}
			res[0]=s+1;
			for (int i = 0; i < d; i++) {
				cout << res[i];
			}
		}
		cout<<endl;
	}	
}