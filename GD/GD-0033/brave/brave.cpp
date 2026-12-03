#include<bits/stdc++.h>
using namespace std;
#define MAXN 500005
int n,q;
int a[MAXN];
long long x[MAXN];
long long s[MAXN],v1[MAXN],v2[MAXN];
long long nxt[20][MAXN],pre[20][MAXN];
long long query(long long b,long long y,long long rt){
	int i=lower_bound(x+1,x+n+1,y)-x;
	if(i==n+1){
		return b;
	}
	rt-=x[i]-y;
	if(rt<0)return b;
	int l=i,r=i-1;
	int now=x[i];
	pair<int,int>lst=make_pair(-1,-1);
	while(rt>=0){
		{
			int j=r;
			for(int k=19;k>=0;--k)if(j+(1<<k)<=n){
				if(nxt[k][j]<=b-s[l-1])j+=(1<<k);
			}
//			cerr<<j<<' ';
//			j=r;
//			while(j<n&&v1[j+1]<=b-s[l-1])++j;
//			cerr<<j<<'\n';
			if(rt<x[j]-now){
				auto t=upper_bound(x+1,x+n+1,now+rt)-x-1;
				r=max(r,(int)t);
				return b+s[r]-s[l-1];
			}
			int t=min(n,j+1);
			rt-=x[t]-now;
			now=x[t];
			r=j;
			if(r==n)return b+s[r]-s[l-1];
		}
		{
			int j=l;
//			while(j>1&&v2[j-1]<=b+s[r])--j;
			for(int k=19;k>=0;--k)if(j-(1<<k)>=1){
				if(pre[k][j]<=b+s[r])j-=(1<<k);
			}
			if(rt<now-x[j]){
				auto t=lower_bound(x+1,x+n+1,now-rt)-x;
				l=min(l,(int)t);
				return b+s[r]-s[l-1];
			}
			int t=max(1,j-1);
			rt-=now-x[t];
			now=x[t];
			l=j;
			if(l==1)return b+s[r]-s[l-1];
		}
		auto nowrg=make_pair(l,r);
		if(nowrg==lst)return b+s[r]-s[l-1];
		lst=nowrg;
	}
	return b+s[r]-s[l-1];
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		v1[i]=a[i]-s[i-1];
		v2[i]=a[i]+s[i];
	}
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}
	s[n+1]=v1[n+1]=v2[n+1]=0;
	x[0]=x[1]-1;
	x[n+1]=x[n]+1;
	for(int i=0;i<=n;++i){
		pre[0][i]=i?v2[i-1]:LLONG_MAX;
		nxt[0][i]=(i+1<=n)?v1[i+1]:LLONG_MAX;
	}
	for(int j=1;j<20;++j){
		for(int i=0;i+(1<<j)-1<=n;++i){
			nxt[j][i]=max(nxt[j-1][i],nxt[j-1][i+(1<<(j-1))]);
		}
		for(int i=(1<<j)-1;i<=n;++i){
			pre[j][i]=max(pre[j-1][i],pre[j-1][i-(1<<(j-1))]);
		}
	}
//	static int tc=0,TC=-1;
//	++tc;
//	if(tc==TC){
//		cerr<<"0 1\n";
//		cerr<<n<<' '<<q<<'\n';
//		for(int i=1;i<=n;++i)cerr<<a[i]<<" \n"[i==n];
//		for(int i=1;i<=n;++i)cerr<<x[i]<<" \n"[i==n];
//	}
	for(int i=1;i<=q;++i){
		long long b,y,r;
		cin>>b>>y>>r;
//		if(tc==TC){
//			cerr<<b<<' '<<y<<' '<<r<<'\n';
//		}
		cout<<query(b,y,r)<<" \n"[i==q];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
