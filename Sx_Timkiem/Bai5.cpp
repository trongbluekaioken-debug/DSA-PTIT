#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main(){
	long long a,b;
	cin>>a>>b;
	vector<long long>f(10001);
	long long p1=1;
	long long p2=1;
	f[0]=0;
	f[1]=4;
	f[2]=7;
	for(long long  i=3;i<=10001;i++){
	long long  x=f[p1]*10+4;
	long long  y=f[p2]*10+7;
		f[i]=min(x,y);
		if(f[i]==x)p1++;
		else p2++;
	}
	long long  m=0,n=0;
	while(f[m]<a)m++;
	while(f[n]<b)n++;
	long long  ans=0;
	for(long long  i=m;i<n;i++){
		ans+=f[i];
	}
	cout<<ans;
}