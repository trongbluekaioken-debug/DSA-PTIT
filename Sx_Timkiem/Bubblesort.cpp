#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long
#define db double
#define fl float
#define endl '\n'
#define PI 3.141592653589793238

void bubbleSort(vector<ll>&arr,ll n) {
	for(ll i=0; i<n-1; i++) {
		bool swapped=false;
		for(ll j=0; j<n-i-1; j++) {
			if(arr[j]>arr[j+1]) {
				swap(arr[j],arr[j+1]);
				swapped=true;
			}
		}
		if(!swapped) {
			break;
		}
	}
}

int main() {
	ll t;
	cin>>t;
	while(t--) {
		ll n,k;
		cin>>n>>k;
		vector<ll>a(n);
		for(ll i=0; i<n; i++) {
			cin>>a[i];
		}
	
		bubbleSort(a,n);
		for(int i=n-1;i>=n-1-k+1;i--){
			cout<<a[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}