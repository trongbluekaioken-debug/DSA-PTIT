#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MOD=1e9+7;
int n;
struct matrix {
	ll f[15][15];
};
matrix multiply(matrix a,matrix b) {
	matrix c;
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
matrix power(matrix a,ll c){
	if(c==0){
		matrix unit;
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				if(i==j)unit.f[i][j]=1;
				else unit.f[i][j]=0;
			}
		}
		return unit;
	}
	matrix half=power(a,c/2);
	matrix res=multiply(half,half);
	if(c%2==1)res=multiply(res,a);
	return res;
}
int main() {
	int t;
	cin>>t;
	while(t--) {
		cin>>n;
		ll k;
		cin>>k;
		matrix a;
		matrix res;
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				cin>>a.f[i][j];
			}
		}
		res=power(a,k);
		ll sum=0;
		for(int i=0;i<n;i++){
			sum=(sum+res.f[i][n-1])%MOD;
		}
		cout<<sum<<endl;
	}
}