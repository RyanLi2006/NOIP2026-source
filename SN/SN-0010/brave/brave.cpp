//SN-0010 YangRuibin TYZ
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int type,T,n,q,a[N],p[N];
ll sm[N],al[N],ar[N];
ll work_bf(ll b,int y,ll r)
{
	int d=1;
	int R=lower_bound(p+1,p+n+1,y)-p;
	int L=R-1;
	while(r)
	{
//		cerr<<y<<" "<<' '<<L<<' '<<R<<"\n";
		if(L>=1&&R<=n&&a[L]>b&&a[R]>b)break;
		if(d==1)
		{
			if(R>n)break;
			if(p[R]-y>r)break;
			r-=(p[R]-y);
			if(a[R]<=b)
			{
				b+=a[R];
				y=p[R];
				++R;
			}
			else
			{
				y=p[R];
				d*=-1;
			}
		}
		else
		{
			if(L<1)break;
			if(y-p[L]>r)break;
			r-=(y-p[L]);
			if(a[L]<=b)
			{
				b+=a[L];
				y=p[L];
				--L;
			}
			else
			{
				y=p[L];
				d*=-1;
			}
		}
	}
//	cerr<<"\n";
	return b;
}
struct STtable{
	ll st[19][N];
	void init_st(ll *s)
	{
		for(int i=1;i<=n;i++)st[0][i]=s[i];
		for(int j=1;(1<<j)<=n;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
	}
	ll ask(int l,int r)
	{
		int k=__lg(r-l+1);
		return max(st[k][l],st[k][r-(1<<k)+1]);
	}
}stl,str;
int get_r(int ind,ll res,ll b)
{
	int ret=ind-1;
	for(int i=1<<__lg(n-ind+1);i;i>>=1)
		if(ret+i<=n&&p[ret+i]-p[ind]<=res&&str.ask(ind,ret+i)<=b-sm[ind-1])
			ret+=i;
	++ret;
	return ret;
}
int get_l(int ind,ll res,ll b)
{
	int ret=ind+1;
	for(int i=1<<__lg(ind);i;i>>=1)
		if(ret-i>=1&&p[ind]-p[ret-i]<=res&&stl.ask(ret-i,ind)<=b-(sm[n]-sm[ind]))
			ret-=i;
	--ret;
	return ret;
}
ll work_log2(ll b,int y,ll res)
{
	int d=1;
	int R=lower_bound(p+1,p+n+1,y)-p;
	int L=R-1;
	if(p[R]-y>res)return b;
	res+=(y-p[L]);
	while(res>0)
	{
		if(L>=1&&R<=n&&a[L]>b&&a[R]>b)break;
		if(d==1)
		{
			if(R>n)break;
			int nr=get_r(R,res-(p[R]-p[L]),b);
			b+=sm[nr-1]-sm[R-1];
			res-=(p[nr]-p[L]);
			R=nr;
			d*=-1;
			if(R>n)break;
			continue;
		}
		else
		{
			if(L<1)break;
			int nl=get_l(L,res-(p[R]-p[L]),b);
			b+=sm[L]-sm[nl];
			res-=(p[R]-p[nl]);
			L=nl;
			d*=-1;
			if(L<1)break;
			continue;
		}
	}
	return b;
}
void solve()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	for(int i=1;i<=n;i++)scanf("%d",p+i);
	p[0]=-1e9,p[n+1]=p[n];
//	if(type<=9)
//	{
//		ll r;
//		for(int i=1,b,y;i<=q;i++)
//		{
//			scanf("%d%d%lld",&b,&y,&r);
//			printf("%lld ",work_bf(b,y,r));
//		}
//		puts("");
//		return;
//	}
	for(int i=1;i<=n;i++)sm[i]=sm[i-1]+a[i];
	for(int i=1;i<=n;i++)
	{
		ar[i]=a[i]-sm[i-1];
		al[i]=a[i]-(sm[n]-sm[i]);
	}
	str.init_st(ar);
	stl.init_st(al);
	ll r;
	for(int i=1,b,y;i<=q;i++)
	{
		scanf("%d%d%lld",&b,&y,&r);
		printf("%lld ",work_log2(b,y,r));
	}
	puts("");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&type,&T);
	while(T--)solve();
	return 0;
}

