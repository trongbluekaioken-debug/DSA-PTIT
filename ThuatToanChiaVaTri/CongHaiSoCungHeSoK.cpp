#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int k;
		string a,b;
		cin>>k>>a>>b;
		string res="";
		int i=a.length()-1;
		int j=b.length()-1;
		int carry=0;
		while(i>=0||j>=0||carry>0){
			int sum=carry;
			if(i>=0)sum+=(a[i]-'0'),i--;
			if(j>=0)sum+=(b[j]-'0'),j--;
			res+=to_string(sum%k);
			carry=sum/k;
		}
		reverse(res.begin(),res.end());
		cout<<res<<endl;
	}
}