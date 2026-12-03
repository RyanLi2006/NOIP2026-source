#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define ll long long
const int N=5e5+9;
int n,q,a[N],x[N];
struct Node{
	int Fa[21][N];
	ll sum[21][N],val[21][N];
	void clear()
	{
		for(int i=0;i<19;i++)
		{
			for(int j=0;j<=n+1;j++)
			{
				Fa[i][j]=sum[i][j]=val[i][j]=0;
			}
		}
	}
}pre,suf;
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	pre.clear();
	suf.clear();
	for(int i=0;i<19;i++){
		suf.Fa[i][n+1]=n+1;
		pre.Fa[i][0]=0;
	}
	for(int i=1;i<=n;i++)
	{
		suf.Fa[0][i]=i+1;
		suf.val[0][i]=a[i];
		suf.sum[0][i]=a[i];
		pre.Fa[0][i]=i-1;
		pre.val[0][i]=a[i];
		pre.sum[0][i]=a[i];
	}
	for(int j=n;j>=1;j--)
	{
		for(int i=1;i<19;i++)
		{
			suf.sum[i][j]=suf.sum[i-1][j]+suf.sum[i-1][suf.Fa[i-1][j]];
			suf.val[i][j]=max(suf.val[i-1][j],suf.val[i-1][suf.Fa[i-1][j]]-suf.sum[i-1][j]);
			suf.Fa[i][j]=suf.Fa[i-1][suf.Fa[i-1][j]];
		}
	}
	for(int j=1;j<=n;j++)
	{
		for(int i=1;i<19;i++)
		{
			pre.sum[i][j]=pre.sum[i-1][j]+pre.sum[i-1][pre.Fa[i-1][j]];
			pre.val[i][j]=max(pre.val[i-1][j],pre.val[i-1][pre.Fa[i-1][j]]-pre.sum[i-1][j]);
			pre.Fa[i][j]=pre.Fa[i-1][pre.Fa[i-1][j]];
		}
	}
	for(int i=1;i<=q;i++)
	{
		int y;
		ll b,tt;
		cin>>b>>y>>tt;
		int poss=lower_bound(x+1,x+1+n,y)-x;
		int l=poss-1,r=poss,io=1,lastl=-1,lastr=n+1;
		while(1)
		{
			if(io)
			{
				int pos=r;
				for(int j=18;j>=0;j--)
				{
//					cout<<suf.Fa[19][pos]<<" "<<pos<<endl;
					if(suf.val[j][pos]<=b && tt>=(x[suf.Fa[j][pos]-1]-y))
					{
						b+=suf.sum[j][pos];
						tt-=(x[suf.Fa[j][pos]-1]-y);
						y=x[suf.Fa[j][pos]-1];
						pos=suf.Fa[j][pos];
					}
				}
//				cout<<suf.val[0][pos]<<"!"<<pos<<endl;
				if(pos>n || tt<=0 || pos==lastr) break;
				tt-=(x[pos]-y);
				y=x[pos];
				if(pos>n || tt<=0 || pos==lastr) break;
				io^=1;
				lastr=pos;
				r=pos;
			}
			else
			{
				int pos=l;
				for(int j=18;j>=0;j--)
				{
					if(pre.val[j][pos]<=b && tt>=(y-x[pre.Fa[j][pos]+1]))
					{
						b+=pre.sum[j][pos];
						tt-=(y-x[pre.Fa[j][pos]+1]);
						y=x[pre.Fa[j][pos]+1];
						pos=pre.Fa[j][pos];
					}
				}
				if(pos<1 || tt<=0 || pos==lastl) break;
				tt-=(y-x[pos]);
				y=x[pos];
				if(pos<1 || tt<=0 || pos==lastl) break;
				io^=1;
				lastl=pos;
				l=pos;
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T=1;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}