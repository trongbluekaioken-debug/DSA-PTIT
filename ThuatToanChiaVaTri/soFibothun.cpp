#include<bits/stdc++.h>
using namespace std;
long long MOD=1e9+7;
struct matrix {
	long long f[2][2];
};
matrix multiply(matrix a,matrix b) {
	matrix c;
	for(int i=0; i<2; i++) {
		for(int j=0; j<2; j++) {
			c.f[i][j] = 0;
			for(int k=0; k<2; k++) {
				c.f[i][j]=(c.f[i][j]+a.f[i][k]*b.f[k][j])%MOD;
			}
		}
	}
	return c;
}
matrix power(matrix a,long long n) {
	matrix res;
	res.f[0][0]=1;
	res.f[1][0]=0;
	res.f[0][1]=0;
	res.f[1][1]=1;
	while(n>0) {
		if(n%2==1) {
			res=multiply(res,a);
		}
		n/=2;
		a=multiply(a,a);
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
	while(t--) {
		long long n;
		cin>>n;
		matrix ans = power(a, n);
		cout << ans.f[0][1] <<endl;
	}
}