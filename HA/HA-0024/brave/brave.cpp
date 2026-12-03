#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#define int long long
using namespace std;
int s[500005];
int a[500005];
int x[500005];
int lim[22][500005];
int rim[22][500005];
signed main()
{
//	ios::sync_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		x[n+1]=1e16;x[0]=-1e16;
		for(int i=1;i<=n;i++)
			cin>>a[i],s[i]=s[i-1]+a[i],rim[0][i]=lim[0][i]=a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++){
			int la=j+(1<<(i-1));
			lim[i][j]=max(lim[i-1][j],lim[i-1][la]-(s[la-1]-s[j-1]));
		}
		for(int i=1;i<=20;i++)
		for(int j=n+1;j-(1<<i)+1>=0;j--){
			int la=j-(1<<(i-1));
			rim[i][j]=max(rim[i-1][j],rim[i-1][la]-(s[j]-s[la]));
		}
//		for(int i=0;i<=20;i++)
//		{
//			for(int j=1+(1<<i)-1;j<=n;j++){
//				cout<<rim[i][j]<<" ";
//			}
//			cout<<'\n';
//		}
		while(q--)
		{
			int b,y,r,pl=0,la=0;
			cin>>y>>b>>r;
			int rad=lower_bound(x,x+2+n,b)-x;
			int lad=rad-1;
			int ti=0;
			while(1)
			{
				if(pl==0)
				{
					int fr=rad;
					for(int i=20;i>=0;i--)
					{
						if(rad+(1<<i)>n+1)
							continue;
						if(lim[i][rad]<=y&&x[rad+(1<<i)-1]-b<=r)
						{
							y+=s[rad+(1<<i)-1]-s[rad-1];
							r-=x[rad+(1<<i)-1]-b;
							b=x[rad+(1<<i)-1];
							rad+=(1<<i);
						}
					}
					if(rad==fr)
					{
						if(la)
						{
							cout<<y<<' ';
							break;
						}
						la=1;
					}	
					else
						la=0;
					r-=x[rad]-b;
					b=x[rad];
					if(r<=0)
					{
						cout<<y<<' ';
							break;
					}
				}
				if(pl==1)
				{
					int fr=lad;
					for(int i=20;i>=0;i--)
					{
						if(lad-(1<<i)<0)
							continue;
						if(rim[i][lad]<=y&&b-x[lad-(1<<i)+1]<=r)
						{
							y+=s[lad]-s[lad-(1<<i)];
							r-=b-x[lad-(1<<i)+1];
							b=x[lad-(1<<i)+1];
							lad-=(1<<i);
						}
					}
					if(lad==fr)
					{
						if(la)
						{
							cout<<y<<' ';
							break;
						}
						la=1;
					}
					else
						la=0;
					r-=b-x[lad];
					b=x[lad];
					if(r<=0)
					{
						cout<<y<<' ';
							break;
					}
				}
				pl^=1;
			}
		}
		cout<<'\n';
	}
	return 0;
}
