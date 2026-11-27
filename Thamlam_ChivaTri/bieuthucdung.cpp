#include<bits/stdc++.h>
using namespace std;

void solve(){
	string s;
	cin>>s;
	int n=s.length();
	vector<int>pos;
	for(int i=0;i<n;i++){
		if(s[i]=='['){
			pos.push_back(i);
		}
	}
	int balance=0;
	int p=0;
	long long total_swaps=0;
	for(int i=0;i<n;i++){
		if(s[i]=='['){
			balance++;
			p++;
		}else{
			balance--;
		}
		if(balance<0){
			total_swaps+=pos[p]-i;
			swap(s[i],s[pos[p]]);
			balance=1;
			p++;
		}
	}
	cout<<total_swaps<<endl;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		solve();
	}
}