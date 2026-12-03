#include<bits/stdc++.h>
using namespace std;
const int N=5e5;
int n,d[N<<2],a[N],q;
void build(int s,int t,int p){
	if(s==t){
		d[p]=a[s];
		return;
	}
	int m=(s+t)/2;
	build(s,m,p*2),build(m+1,t,p*2+1);
	d[p]=d[p*2]+d[p*2+1];
}
int getsum(int l,int r,int s,int t,int p){
	int sum=0;
	if(s>=l&&t<=r){
		sum+=d[p]*(t-s+1);
		return sum;
	}
	int m=(s+t)/2;
	if(l<=m)sum+=getsum(l,r,s,m,p*2);
	if(r>m)sum+=getsum(l,r,m+1,t,p*2+1); 
	return sum;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t,c;cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		build(1,n,1);
		cout<<pow(q,getsum(1,n,1,n,1))<<"\n";
	}
	return 0;
} 