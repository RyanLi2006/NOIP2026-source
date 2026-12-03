#include <bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int res = 0,f = 1;
	char ch = getchar();
	while (ch<'0'||ch>'9') f = (ch=='-'?-f:f),ch = getchar();
	while (ch>='0'&&ch<='9') res = (res<<3)+(res<<1)+(ch^48),ch = getchar();
	return res*f;
}
void write(int x)
{
	if (x<0) putchar('-'),x=-x;
	if (x>9) write(x/10);
	putchar(x%10+'0');
}
void writech(int x,char ch){write(x),putchar(ch);}
const int N = 5e5+5;
int C,T;
int n,Q;
int a[N],X[N];
int sum[N];
int maxn[4*N],maxnn[4*N],tag[4*N];
void bt(int x,int l,int r)
{
	tag[x]=0;
	if (l==r)
	{
		maxn[x]=a[l]-sum[l-1];
		maxnn[x]=a[l]+sum[l];
		return ;
	}
	int mid = (l+r)/2;
	bt(2*x,l,mid);
	bt(2*x+1,mid+1,r);
	maxn[x]=max(maxn[2*x],maxn[2*x+1]);
	maxnn[x]=max(maxnn[2*x],maxnn[2*x+1]);
}
void pushdown(int x)
{
	tag[2*x]+=tag[x],tag[2*x+1]+=tag[x];
	maxn[2*x]+=tag[x],maxn[2*x+1]+=tag[x];
	maxnn[2*x]+=tag[x],maxnn[2*x+1]+=tag[x];
	tag[x]=0;
}
void mod(int x,int l,int r,int ql,int qr,int v)
{
	if (ql>qr) return ;
	if (ql<=l&&r<=qr)
	{
		maxn[x]+=v;
		maxnn[x]+=v;
		tag[x]+=v;
		return ;
	}
	pushdown(x);
	int mid = (l+r)/2;
	if (ql<=mid) mod(2*x,l,mid,ql,qr,v);
	if (qr>mid) mod(2*x+1,mid+1,r,ql,qr,v);
	maxn[x]=max(maxn[2*x],maxn[2*x+1]);
	maxnn[x]=max(maxnn[2*x],maxnn[2*x+1]);
}
int query(int x,int l,int r,int ql,int qr)
{
	if (ql>qr) return 0;
	if (ql<=l&&r<=qr) return maxn[x];
	pushdown(x);
	int mid = (l+r)/2,res = 0;
	if (ql<=mid) res=max(res,query(2*x,l,mid,ql,qr));
	if (qr>mid) res=max(res,query(2*x+1,mid+1,r,ql,qr));
	return res;
}
int queryn(int x,int l,int r,int ql,int qr)
{
	if (ql>qr) return 0;
	if (ql<=l&&r<=qr) return maxnn[x];
	pushdown(x);
	int mid = (l+r)/2,res = 0;
	if (ql<=mid) res=max(res,queryn(2*x,l,mid,ql,qr));
	if (qr>mid) res=max(res,queryn(2*x+1,mid+1,r,ql,qr));
	return res;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	while (T--)
	{
		n=read(),Q=read();
		for (int i = 1; i <= n; i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for (int i = 1; i <= n; i++) X[i]=read();
		bt(1,1,n);
		while (Q--)
		{
			int b=read(),y=read(),t=read();
			if (y>X[n]){writech(b,(Q==0?'\n':' '));continue;}
			int x = lower_bound(X+1,X+n+1,y)-X;
			t-=X[x]-y;
			if (t<0){writech(b,(Q==0?'\n':' '));continue;}
			int l = x-1,r = x;
			for (int o = 1; o <= 31; o++)
			{
				mod(1,1,n,r,n,sum[r-1]);
				int L = r,R = n,res = r-1;
				while (L<=R)
				{
					int mid = (L+R)/2;
					if (t-(X[mid]-X[r])>=0&&b>=query(1,1,n,r,mid)) L=mid+1,res=mid;
					else R=mid-1;
				}
				mod(1,1,n,r,n,-sum[r-1]);
				if (b<a[r]) res=r-1;
//				res=r-1;
//				for (int i = r; i <= n; i++)
//				{
//					if (t-(X[i]-X[r])>=0&&b+sum[i-1]-sum[r-1]>=a[i]) res=i;
//					else break;
//				}
				res++;
				if (o!=1&&res==r) break;
				b+=sum[res-1]-sum[r-1];
				if (res>n) break;
				if (b>=a[res]) break;
				t-=X[res]-X[r]+X[res]-X[l];
				if (t<0) break;
				r=res;
				mod(1,1,n,1,l,-sum[l]);
				L = 1,R = l,res = l+1;
				while (L<=R)
				{
					int mid = (L+R)/2;
					if (t-(X[l]-X[mid])>=0&&b>=queryn(1,1,n,mid,l)) R=mid-1,res=mid;
					else L=mid+1;
				}
				mod(1,1,n,1,l,sum[l]);
				if (b<a[l]) res=l+1;
//				res=l+1;
//				for (int i = l; i >= 1; i--)
//				{
//					if (t-(X[l]-X[i])>=0&&b+sum[l]-sum[i]>=a[i]) res=i;
//					else break;
//				}
				res--;
				if (o!=1&&res==l) break;
				b+=sum[l]-sum[res];
				if (res<1) break;
				if (b>=a[res]) break;
				t-=X[l]-X[res]+X[r]-X[res];
				if (t<0) break;
				l=res;
			}
			writech(b,(Q==0?'\n':' '));
		}
	}
	return 0;
}

