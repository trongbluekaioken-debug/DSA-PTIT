#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	vector<int>a(n);
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	vector<int>pos(n+1);
	for(int i=0;i<n;i++){
		pos[a[i]]=i;
	}
	int maxlen=-1;
	int len=1;
	for(int i=1;i<n;i++){
		if(pos[i]<pos[i+1]){
			len++;
		}
		else len=1;
		maxlen=max(maxlen,len);
	}
	cout<<n-maxlen;
	return 0;
}