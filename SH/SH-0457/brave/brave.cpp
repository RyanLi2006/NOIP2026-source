#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[214514],x[214514],sum[214514],cha[214514],c[214514],pos[214514];
void solve()
{
	memset(x,0,sizeof x);
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	for(int i=1;i<=q;i++)
	{
		int g,y,t;cin>>g>>y>>t;
		int l=lower_bound(x+1,x+n+1,y)-x-1;
		int r=l+1,face=1,notwin=0;
		while(t>=0)
		{
			if((l==0&&face==0)||(face==1&&r==n+1)||notwin==2)break;
			if(face==1)
			{
				t-=x[r]-y;
				if(t<0)break;
				y=x[r];
				if(g>=a[r])
				{
					g+=a[r];r++;notwin=0;
				}
				else
				{
					face=0;
					notwin++;
				}
			}
			else
			{
				t-=y-x[l];
				if(t<0)break;
				y=x[l];
				if(g>=a[l])
				{
					g+=a[l];l--;notwin=0;
				}
				else
				{
					face=1;notwin++;
				}
			}
		}
		cout<<g<<" ";
	}
	cout<<"\n";
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int p,t;cin>>p>>t;
	while(t>0)
	{

			memset(x,0,sizeof x);
			memset(a,0,sizeof a);
			memset(sum,0,sizeof sum);
			memset(cha,0,sizeof cha);
			memset(pos,0,sizeof pos);
			memset(c,0,sizeof c);
			solve();
			t--;
	}
	
}

