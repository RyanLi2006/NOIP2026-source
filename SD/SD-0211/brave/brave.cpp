#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<queue>
#include<stack>
#include<vector>
#include<cstring>
#include<map>
#include<set>
#define lson root<<1
#define rson root<<1|1 
#define r read()
using namespace std;
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=0;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch&15);ch=getchar();}
	return f?x:-x;
}
const int N=5e5+5;
int c,T,n,q,lst[N],pre[N],a[N],loc[N],up;
long long sum[N];
namespace T1{
	long long calc(long long x,long long y,long long t,int fx,bool f){
		if(t<0)return x;
		if(x>=up){
			if(fx){
				int pos=upper_bound(loc+1,loc+n+1,t+loc[y])-loc-1;
				return x+sum[pos]-sum[y-1];
			}
			int pos=lower_bound(loc+1,loc+n+1,loc[y]-t)-loc;
			return x+sum[y]-sum[pos-1];
		}
		if(x<a[y]){
			fx=1-fx;
			if(!f)return x;
			f=false;
		}
		else{
			if(pre[y])lst[pre[y]]=lst[y];
			if(lst[y])pre[lst[y]]=pre[y];
			x+=a[y],f=true;
		}
		if(fx){
			if(!lst[y])return x;
			t-=loc[lst[y]]-loc[y];
			return calc(x,lst[y],t,fx,f);
		}
		else{
			if(!pre[y])return x;
			t-=loc[y]-loc[pre[y]];
			return calc(x,pre[y],t,fx,f);
		}
	}
	void solve(){
		n=r,q=r,up=0;
		for(int i=1;i<=n;i++)a[i]=r,up=max(up,a[i]),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)loc[i]=r;
		while(q--){
			long long x=r,y=r,t=r;
			if(y>loc[n]){
				printf("%lld ",x);
				continue;
			}
			for(int i=1;i<=n;i++)lst[i]=i+1,pre[i]=i-1;
			lst[n]=0;
			int num=lower_bound(loc+1,loc+n+1,y)-loc;
			printf("%lld ",calc(x,num,t-(loc[num]-y),1,1));
		}
		puts("");
	}
}
namespace T2{
	long long v[N];
	struct segtree{
		int ls,lr;
		long long val;
	}tr[N<<2];
	void pushup(int root){tr[root].val=max(tr[lson].val,tr[rson].val);}
	void build(int root,int ls,int lr){
		tr[root].lr=lr,tr[root].ls=ls;
		if(ls==lr){
			tr[root].val=v[ls];
			return;
		}
		int mid=(ls+lr)>>1;
		build(lson,ls,mid);
		build(rson,mid+1,lr);
		pushup(root);
	}
	int query(int root,long long t,int p){
		if(tr[root].lr==tr[root].ls){
			if(tr[root].val>t)return tr[root].ls-1;
			else return tr[root].lr;
		}
		if(tr[rson].ls>p)return query(lson,t,p);
		if(tr[lson].val>t)return query(lson,t,p);
		return query(rson,t,p);
	}
	void solve(){
		n=r,q=r;
		for(int i=1;i<=n;i++)a[i]=r,sum[i]=sum[i-1]+a[i],v[i]=sum[i]-2*sum[i-1];
		build(1,1,n);
		for(int i=1;i<=n;i++)loc[i]=r;
		while(q--){
			long long x=r,y=r,t=r;
			t-=loc[1]-y;
			if(t<0){
				printf("%lld ",x);
				continue;
			}
			int tmp=upper_bound(loc+1,loc+n+1,t+loc[1])-loc-1;
			int pos=query(1,x,tmp);
			printf("%lld ",sum[pos]+x);
		}
		puts("");
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=r,T=r;
	while(T--){
		if(c<=12)T1::solve();
		else if(c>=15&&c<=17)T2::solve();
	}
	return 0;
}
