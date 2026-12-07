#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,a[500005],x[500005],nxt[500005],prv[500005];
bitset<500005>bs;
int main(){
	int i;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			for(i=1;i<=n;i++)nxt[i]=i+1;
			for(i=1;i<=n;i++)prv[i]=i-1;
			bs.reset();
			r-=(x[lower_bound(x+1,x+n+1,y)-x]-y);
			y=lower_bound(x+1,x+n+1,y)-x;
			int f=1,np=y;
			while(r>=0&&np>0&&np<=n){
				if(b>=a[y])b+=a[y],prv[nxt[y]]=prv[y],nxt[prv[y]]=nxt[y];
				else if(!bs[y])f=!f,bs.set(y);
				else break;
				if(f==1)np=nxt[y];
				else np=prv[y];
				r-=abs(x[np]-x[y]);
				y=np;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
