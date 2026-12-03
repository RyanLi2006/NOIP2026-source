#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],x[500005],f[500005],b,y,r;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int p=1,st=n+1;
			for(int i=1;i<=n;i++) {
				f[i]=0;
				if(y<x[i]) st=min(st,i);
			}
			for(int i=st;i<=n && 0<i;i+=p){
				r-=abs(x[i]-y),y=x[i];
				if(r<0) break;
				if(f[i]==2) continue;
				if(b<a[i]){
					if(f[i]==1) break;
					if(f[i]==0) p=-p,f[i]=1;
				}
				else b+=a[i],f[i]=2;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
