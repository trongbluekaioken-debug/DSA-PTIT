#include<bits/stdc++.h>
using namespace std;
#define ll long long
int power(int a,int n){
	if(n==0)return 1;
	int x=power(a,n/2);
	if(n%2==0)return x*x;
	return a*x*x;
}
int main(){
	int a,n;
	cin>>a>>n;
	cout<<power(a,n);
}