#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MOD=1e9+7;
struct matrix {
	ll f[2][2];
};
matrix multiply(matrix a,matrix b) {
	matrix c;
	for(int i=0; i<2; i++) {
		for(int j=0; j<2; j++) {
			c.f[i][j]=0;
			for(int k=0; k<2; k++) {
				c.f[i][j]=(c.f[i][j]+a.f[i][k]*b.f[k][j])%MOD;
			}
		}
	}
	return c;
}
matrix power(matrix a,ll n) {
	matrix res;
	res.f[0][0]=1;
	res.f[1][0]=0;
	res.f[0][1]=0;
	res.f[1][1]=1;
	while(n>0) {
		if(n%2==1)res=multiply(res,a);
		a=multiply(a,a);
		n/=2;
	}
	return res;
}
int main() {
	int t;
	cin>>t;
	matrix a;
	a.f[0][0]=1;
	a.f[1][0]=1;
	a.f[0][1]=1;
	a.f[1][1]=0;
	while(t--){
		ll n;
		cin>>n;
		matrix res=power(a,n);
		cout<<res.f[0][1]<<endl;
	}
}