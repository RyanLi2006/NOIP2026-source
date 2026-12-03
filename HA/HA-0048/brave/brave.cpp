#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,x[N],a[N],xzh[N],vis[N],fa[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		int tmp=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			vis[i]=0;
			tmp+=a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			xzh[i]=x[i]-x[i-1];
			fa[i]=x[i]-x[1];
		}
		while(q--)
		{
			int op=1,lfn=0,rfn=0,b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){cout<<b;if(q){cout<<" ";}continue;}
			int tmp=lower_bound(x+1,x+n+1,y)-x;
			r-=x[tmp]-y;
			if(r<0){cout<<b;if(q){cout<<" ";}continue;}
			y=tmp;
			while(r>=0)
			{
				if((y<1||y>n)||(lfn==1&&rfn==1)){break;}
				if(b>=a[y]&&vis[y]!=q+1){lfn=0;rfn=0;b+=a[y];vis[y]=q+1;}
				else if(b<a[y]&&vis[y]!=q+1)
				{
					if(op==1)
					{
						op=-1;
						lfn=1;
					}
					else
					{
						op=1;
						rfn=1;
					}
				}
				if(op==1)
				{
					r-=xzh[y+1];
					y++;
				}
				else
				{
					r-=xzh[y];
					y--;
				}
			}
			cout<<b;if(q){cout<<" ";}
		}
		cout<<"\n";
	}
	return 0;
}
