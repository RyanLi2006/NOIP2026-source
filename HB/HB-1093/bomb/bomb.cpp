#include<bits/stdc++.h>
using namespace std;
int c,t,i,j,k,n,q;
int a[100005],b[100005],u[100005],v[100005],w[100005],r[100005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		memset(u,0,sizeof(u));
		memset(v,0,sizeof(v));
		memset(w,0,sizeof(w));
		memset(r,0,sizeof(r));
		cin>>n>>q;
		for(i=0;i<n;i++) cin>>a[i]>>b[i];
		for(i=0;i<n-1;i++) cin>>u[i]>>v[i];
		for(i=0;i<q;i++) cin>>w[i]>>r[i];
	}
	return 0;
}
