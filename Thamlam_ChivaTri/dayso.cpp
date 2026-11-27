#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238

bool check(vector<int>a,int k){
	for(int i=0;i<a.size();i++){
		if(a[i]/k==a[i]/(k+1))
		return false;
	}
	return true;
}

int main(){
	int n;
	cin>>n;
	vector<int>a(n);
	int mi=3000;
	for(int i=0;i<n;i++){
		cin>>a[i];
		mi=min(mi,a[i]);
	}
	while(mi>0){
		if(check(a,mi)){
			break;
		}
		else
		mi--;
	}
	int sum=0;
	for(int i=0;i<n;i++){
		int cur=(a[i]/(mi+1))+1;
		sum+=cur;
	}
	cout<<sum;
}