#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],x[500005];
int sum[500005],num[500005];
int maxn[500005][25],maxnn[500005][25];
int f[25];
int n,q,b,y,rt;
void got()
{
	if(q==0) cout<<b;
	else cout<<b<<" ";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	f[0]=1;
	for(int i=1;i<=20;i++) f[i]=f[i-1]*2;
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1e18;
		x[0]=-1e18;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) num[i]=a[i]-sum[i-1];
		for(int i=1;i<=n;i++) maxn[i][0]=num[i];
		for(int i=1;i<=n;i++) maxnn[i][0]=a[i]+sum[i];
		for(int i=1;i<=20;i++)
			for(int j=1;j<=n;j++)
			{
				if(j+f[i-1]<=n) maxn[j][i]=max(maxn[j][i-1],maxn[j+f[i-1]][i-1]);
				if(j+f[i-1]<=n) maxnn[j][i]=max(maxnn[j][i-1],maxnn[j+f[i-1]][i-1]);
			}
		while(q--)
		{
			cin>>b>>y>>rt;
			int L=lower_bound(x+1,x+n+2,y)-x-1;
			int R=lower_bound(x+1,x+n+2,y)-x;
			if(R==n+1)
			{
				got();
				continue;
			}
			if(rt<x[R]-y)
			{
				got();
				continue;
			}
			int p=0,op=1;
			if(b<a[R])
			{
				if(L==0)
				{
					got();
					continue;
				}
				if(b<a[L])
				{
					got();
					continue;
				}
				if(rt<x[R]-y+x[R]-x[L])
				{
					got();
					continue;
				}
				op=0,p=L,rt=rt-(x[R]-y)-(x[R]-x[L]),b+=a[L],L--;
				if(L==0)
				{
					got();
					continue;
				}
			}
			else
			{
				if(rt<x[R]-y)
				{
					got();
					continue;
				}
				p=R,rt=rt-(x[R]-y),b+=a[R],R++;
			}
			if(R==n+1)
			{
				got();
				continue;
			}
			while(rt>0)
			{
				if(op==1)
				{
					int np=p;
					for(int i=20;i>=0;i--)
					{
						if(p+f[i]>n) continue;
						if(rt<x[p+f[i]]-x[np]) continue;
						if(maxn[p+1][i]+sum[np]<=b) p=p+f[i];
					}
					b+=sum[p]-sum[np];
					op=0; R=p+1;
					if(R==n+1) break;
					rt=rt-(x[p+1]-x[np]);
					if(x[p+1]-x[L]>rt) break;
					rt=rt-(x[p+1]-x[L]);
					p=L;
					if(b<a[L]) break;
					b+=a[L];
					L--;
					if(L==0) break;
				}
				else
				{
					int np=p;
					for(int i=20;i>=0;i--)
					{
						if(p-f[i]<1) continue;
						if(rt<x[np]-x[p-f[i]]) continue;
						if(maxnn[p-f[i]][i]-sum[np-1]<=b) p=p-f[i];
					}
					b+=sum[np-1]-sum[p-1];
					op=1; L=p-1;
					if(L==0) break;
					rt=rt-(x[np]-x[p-1]);
					if(x[R]-x[p-1]>rt) break;
					rt=rt-(x[R]-x[p-1]);
					p=R;
					if(b<a[R]) break;
					b+=a[R];
					R++;
					if(R==n+1) break;
				}
			}
			got();
		}
		cout<<"\n";
	}
	return 0;
}
//0 1
//5 2
//1 1 1 1 1
//1 3 4 5 6
//1 0 2
//1 0 10
