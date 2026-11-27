#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MOD=1e9+7;
int n;

struct Matrix {
	ll f[15][15];
};
Matrix multiply(Matrix a,Matrix b) {
	Matrix c;
	for(int i=0; i<n; i++) {
		for(int j=0; j<n; j++) {
			c.f[i][j]=0;
			for(int k=0; k<n; k++) {
				c.f[i][j]=(c.f[i][j]+a.f[i][k]*b.f[k][j])%MOD;
			}
		}
	}
	return c;
}
Matrix power(Matrix a,ll k) {
	Matrix res;
	for(int i=0; i<n; i++) {
		for(int j=0; j<n; j++) {
			if(i==j)res.f[i][j]=1;
			else res.f[i][j]=0;
		}
	}
	while(k>0) {
		if(k%2==1)res=multiply(res,a);
		a=multiply(a,a);
		k/=2;
	}
	return res;
}
int main() {
	int t;
	cin>>t;
	while(t--) {
		ll k;
		cin>>n>>k;
		Matrix a;
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; j++) {
				cin>>a.f[i][j];
			}
		}
		Matrix res=power(a,k);
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; j++)cout<<res.f[i][j]<<" ";
			cout<<endl;
		}
	}
}