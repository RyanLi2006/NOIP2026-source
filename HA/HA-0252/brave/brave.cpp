#include<bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#define debug(x) cerr<<#x<<" = "<<x<<'\n';
#else
#define debug(x)
#endif 
#define int long long
#define vct vector
#define pb push_back 

const int N=500010;

#ifdef LOCAL
bool __ST;
#endif

int n,q,maxx,minx,a[N],e1[N],maxn1[20][N],e2[N],maxn2[20][N],x[N];

void build()
{
	for(int j=1;j<=__lg(n);j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			maxn1[j][i]=max(maxn1[j-1][i],maxn1[j-1][i+(1<<j-1)]);
			maxn2[j][i]=max(maxn2[j-1][i],maxn2[j-1][i+(1<<j-1)]);
		}
	}
}

int query1(int l,int r)
{
	l=max(l,1ll),r=min(r,n);
	int d=__lg(r-l+1);
//	debug(l);
//	debug(r);
//	debug(d);
	return max(maxn1[d][l],maxn1[d][r-(1<<d)+1]); 
} 

int query2(int l,int r)
{
	l=max(l,1ll),r=min(r,n);
	int d=__lg(r-l+1);
	return max(maxn2[d][l],maxn2[d][r-(1<<d)+1]); 
} 

int getr(int pos,int atk,int tim,int o)
{
	int st=lower_bound(x+1,x+n+1,pos)-x,l=st-1,r=n,bas=e1[l];
//	debug(st);
//	debug(bas);
	while(r>l)
	{
		int mid=l+r+1>>1;
//		debug(l);
//		debug(r);
//		debug(mid);
//		debug(query1(st,mid)+bas);
//		debug(abs(pos-x[mid]));
//		debug(tim);
//		debug(atk);
		if(query1(st,mid)+bas<=atk&&abs(o-x[mid])<=tim)
		{
//			debug(111);
			l=mid;
		}
		else
		{
//			debug(222);
			r=mid-1;
		}
	}
	return l;
}

int getl(int pos,int atk,int tim,int o)
{
//	debug(pos); 
	int st=upper_bound(x+1,x+n+1,pos)-x-1,l=1,r=st+1,bas=e2[r];
//	debug(st);
//	debug(bas);
	while(r>l)
	{
		int mid=l+r>>1;
//		debug(l);
//		debug(r);
//		debug(mid);
//		debug(query2(mid,st)+bas);
//		debug(tim);
//		debug(atk);
		if(query2(mid,st)+bas<=atk&&abs(o-x[mid])<=tim)
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	return l;
}

void solve()
{
	cin>>n>>q;
	e1[0]=e2[n+1]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		e1[i]=e1[i-1]+a[i];
		maxn1[0][i]=a[i]-e1[i-1];
//		debug(maxn1[0][i]);
	}
	for(int i=n;i>=1;i--)
	{
		e2[i]=e2[i+1]+a[i];
		maxn2[0][i]=a[i]-e2[i+1]; 
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
		maxx=max(maxx,x[i]);
		minx=min(minx,x[i]);
	}
	x[n+1]=x[n]+1,x[0]=x[1]-1;
	build();
	while(q--)
	{
		int atk,pos,tim,l,r,lstl=0xc0c0c0c0c0c0c0c0,lstr=lstl;
		cin>>atk>>pos>>tim;
		l=r=pos;
		int now=1;
		while(tim&&(lstl!=l||lstr!=r))
		{
//			debug(l);
//			debug(r);
//			debug(now);
			if(now&1)
			{
				int nxtr=getr(r,atk,tim,l);
				tim-=abs(x[nxtr+1]-l);
				atk+=e1[nxtr]-e1[lower_bound(x+1,x+n+1,r)-x-1];
//				debug(lower_bound(x+1,x+n+1,r)-x-1);
//				debug(tim);
//				debug(atk);
//				debug(nxtr);
				if(tim<=0||nxtr==n)
				{
					break;
				}
				lstr=r;
				r=x[nxtr+1];
			}
			else
			{ 
				int nxtl=getl(l,atk,tim,r);
				tim-=abs(x[nxtl-1]-r);
				atk+=e2[nxtl]-e2[upper_bound(x+1,x+n+1,l)-x]; 
//				debug(upper_bound(x+1,x+n+1,l)-x);
//				debug(tim);
//				debug(atk);
//				debug(nxtl);
				if(tim<=0||nxtl==1)
				{
					break;
				} 
				lstl=l;
				l=x[nxtl-1];
			}
			now^=1;
		}
//		debug(l);
//		debug(r);
//		debug(atk);
		cout<<atk<<' ';
	}
	cout<<'\n';
}

/*
1 1
6 2
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100

1 1
6 2
8 1 30 2 1 1
-6 -4 -2 0 2 4
1 -1 1000
2 -1 1000

±¬ÁË¡£ 
*/

#ifdef LOCAL
bool __ED; 
#endif

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
#ifdef LOCAL
	double __st=clock();
	cerr<<(&__ED-&__ST)/1024/1024<<"Mib\n";
#endif
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
#ifdef LOCAL
	double __ed=clock();
	cerr<<'\n'<<(__ed-__st)/CLOCKS_PER_SEC*1000<<"ms\n";
#endif
	return 0;
}
