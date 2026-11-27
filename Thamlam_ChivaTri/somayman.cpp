#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int dem4=0;
		while(n>0&&n%7!=0){
			n-=4;
			dem4++;
		}
		if(n>=0){
			for(int i=0;i<dem4;i++)cout<<4;
			for(int i=0;i<n/7;i++)cout<<7;
		}
		else cout<<-1;
		cout<<endl;
	}
}