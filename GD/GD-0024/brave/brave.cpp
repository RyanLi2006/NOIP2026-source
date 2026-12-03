#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500010;
int CID,T,n,q,a[N],x[N],f[2][20][N],logx[N];
ll g[2][20][N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>CID>>T;
	while(T--)
	{
		cin>>n>>q;
		logx[0]=-1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			f[0][0][i]=f[1][0][i]=g[0][0][i]=g[1][0][i]=a[i];
			logx[i]=logx[i>>1]+1;
		}
		for(int i=1;i<=logx[n];i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				f[0][i][j]=max((ll)f[0][i-1][j],f[0][i-1][j+(1<<i-1)]-g[0][i-1][j]);
				g[0][i][j]=g[0][i-1][j]+g[0][i-1][j+(1<<i-1)];
			}
			for(int j=n;j>=(1<<i);j--)
			{
				f[1][i][j]=max((ll)f[1][i-1][j],f[1][i-1][j-(1<<i-1)]-g[1][i-1][j]);
				g[1][i][j]=g[1][i-1][j]+g[1][i-1][j-(1<<i-1)];
			}
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			int y;
			ll b,t;
			cin>>b>>y>>t;
			int r=lower_bound(x+1,x+n+1,y)-x;
			int l=r-1;
//			cout<<l<<
			int c=0;
			for(bool o=0;;o^=1)
			{
				bool fl=0;
				if(o)
				{
					for(int i=logx[n];i>=0;i--)
					{
						if(l-(1<<i)+1<1||y-x[l-(1<<i)+1]>t) continue;
//						cout<<i<<" "<<f[o][i][l]<<endl;
						if(b>=f[o][i][l])
						{
							fl=1;
							b+=g[o][i][l];
							t-=(y-x[l-(1<<i)+1]);
							y=x[l-(1<<i)+1];
							l-=(1<<i);
						}
					}
//					cout<<l<<" "<<b<<endl;
					if(l<1||y-x[l]>t) break;
					t-=(y-x[l]);
					y=x[l];
					if(!fl)
					{
						if((++c)>1) break;
					}
				}
				else
				{
					for(int i=logx[n];i>=0;i--)
					{
						if(r+(1<<i)-1>n||x[r+(1<<i)-1]-y>t) continue;
						if(b>=f[o][i][r])
						{
							fl=1;
							b+=g[o][i][r];
//							cout<<g[o][i][r]<<endl;
							t-=(x[r+(1<<i)-1]-y);
							y=x[r+(1<<i)-1];
							r+=(1<<i);
						}
					}
//					cout<<r<<" "<<b<<endl;
					if(r>n||x[r]-y>t) break;
					t-=(x[r]-y);
					y=x[r];
					if(!fl)
					{
						if((++c)>1) break;
					}
				}
			}
			cout<<b<<" ";
//			return 0;
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1

*/
