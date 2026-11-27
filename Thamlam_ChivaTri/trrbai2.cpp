#include<bits/stdc++.h>
using namespace std;
struct edge{
	int u,v,w;
};
bool cmp(edge a,edge b){
	if(a.w!=b.w)return a.w<b.w;
	if(a.u!=b.u)return a.u<b.u;
	return a.v<b.v;
}
int p[105];
int find_set(int v){
	if(v==p[v])return v;
	return p[v]=find_set(p[v]);
}
bool union_sets(int a,int b){
	a=find_set(a);
	b=find_set(b);
	if(a!=b){
	p[b]=a;
	return true;}
	return false;
}
int main(){
	freopen("CK.INP","r",stdin);
	freopen("CK.OUT","w",stdout);
	int n,m;
	cin>>n>>m;
	vector<edge>edges(m);
	for(int i=0;i<m;i++){
		cin>>edges[i].u>>edges[i].v>>edges[i].w;
	}
	sort(edges.begin(),edges.end(),cmp);
	for(int i=1;i<=n;i++){
		p[i]=i;
	}
	vector<edge>mst;
	int sum=0;
	for(int i=0;i<m;i++){
		if(union_sets(edges[i].u,edges[i].v)){
			mst.push_back(edges[i]);
			sum+=edges[i].w;
			if(mst.size()==n-1)break;
		}
	}
	if(mst.size()<n-1)cout<<0<<endl;
	else{
		cout<<sum<<endl;
		for(int i=0;i<mst.size();i++){
			cout<<mst[i].u<<" "<<mst[i].v<<" "<<mst[i].w<<endl;
		}
	}
	return 0;
}