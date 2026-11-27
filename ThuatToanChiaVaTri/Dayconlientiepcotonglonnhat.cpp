//Ap dung thuat toan chia va tri

#include<bits/stdc++.h>
using namespace std;
#define ll long long
short n,a[100];
void Init(){
	cin>>n;
	for(short i=0;i<n;i++){
		cin>>a[i];
		
	}
}
int maxCrossingsum(short l,short m,short r){
	int sum=0,leftSum=INT_MIN,rightSum=INT_MIN;
	for(short i=m;i>=l;i--){
		sum+=a[i];
		if(sum>leftSum)leftSum=sum;
	}
	sum=0;
	for(short i=m+1;i<=r;i++){
		sum+=a[i];
		if(sum>rightSum)rightSum=sum;
	}
	return leftSum+rightSum;
}
int maxSubArray(short l,short r){
	//baitoan con 1:tim tong ben trai lon nhat lien tuc n/2 phan tu
	//baitoan con 2:tim tong ben phai lon nhat lien tuc n/2 phan tu
	//baitoan con 3:tim tong 1 so phan tu ben trai va ben phai 
	if(l==r)return a[l];
	short m=(l+r)/2;
	int maxleft=maxSubArray(l,m);
	int maxright=maxSubArray(m+1,r);
	int maxLeftRight=maxCrossingsum(l,m,r);
	return max(max(maxleft,maxright),maxLeftRight);
}


int main(){
	int t;
	cin>>t;
	while(t--){
		//1.input
		Init();
		//2.process
		cout<<maxSubArray(0,n-1)<<endl;
		//3.output
		
	}
	return 0;
}