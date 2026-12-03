#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,b,y,r;
int a[N],x[N],maxx[N],sum[N];
int pre[N],nxt[N];
inline void del(int x){
	pre[nxt[x]]=pre[x];
	nxt[pre[x]]=nxt[x];
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	a[0]=a[n+1]=9e18;
	x[0]=x[n+1]=9e18;
	for(int i=1;i<=n;i++){
		maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
		sum[i]=sum[i-1]+a[i];
	}
	while(q--){
		cin>>b>>y>>r;
		int st=lower_bound(x+1,x+1+n,y)-x;
		if(st==n+1){
			cout<<b<<" ";
			continue;
		}
		else if(st==1){
			int it=upper_bound(maxx+1,maxx+1+n,b)-maxx-1;
			int best=upper_bound(x+1,x+1+n,r+y)-x-1;
			it=min(it,best);
//			cerr<<"\n"<<best<<"~~~\n";
			cout<<b+sum[it]<<" ";
			continue;
		}
		for(int i=1;i<=n;i++){
			pre[i]=i-1;
			nxt[i]=i+1;
		}
		int ti=x[st]-y;
//		cerr<<"\n"<<ti<<"!!!\n";
		int now=b,idx=st,fx=1;
		for(int i=1;i<=2*n&&ti<=r;i++){
//			cout<<idx<<" ";
			int tmp=idx;
			if(now>=a[idx]){
				now+=a[idx];
				if(fx==1) idx=nxt[idx];
				else idx=pre[idx];
				del(tmp);
			}
			else{
				fx=-fx;
				if(fx==1) idx=nxt[idx];
				else idx=pre[idx];
			}
			if(idx==0||idx==n+1) break;
			ti+=abs(x[tmp]-x[idx]);
		}
		cout<<now<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}

