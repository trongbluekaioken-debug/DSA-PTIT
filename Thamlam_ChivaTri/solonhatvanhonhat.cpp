#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main() {
	int n,s;
	cin>>n>>s;
	if(s == 0) {
		if(n == 1)
			cout << "0 0";
		else
			cout << "-1 -1";
		return 0;
	}
	if(s > 9 * n) {
        cout << "-1 -1";
        return 0;
    }
	vector<int>a(n);
	vector<int>b(n);
	int s1=s;
	int s2=s;
	s1=s-1;
	a[0]=1;
	b[0]=9;
	int idx=n-1;
	bool found=true;
	while(idx>0) {
		if(s1>=9) {
			a[idx]=9;
			s1-=9;
		} else {
			if(s1<0) {
				found =false;
				break;
			}
			a[idx]=s1;
			s1=0;
		}
		idx--;
	}
	idx=0;
	while(idx<n) {
		if(s>=9) {
			b[idx]=9;
			s-=9;
		} else {
			b[idx]=s;
			s=0;
		}
		idx++;
	}
	if(!found)cout<<-1<<" "<<-1;
	else {
		a[0]+=s1;
		for(int i=0; i<a.size(); i++)cout<<a[i];
		cout<<" ";
		for(int i=0; i<a.size(); i++)cout<<b[i];
	}
}