#include <iostream>
#include <cstring>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;
const int maxn=5e5+10;
long long c,t,n,q,a[maxn],x[maxn],b,y,r,k,pos,ans,win,lwin;
bool vis[maxn];

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			for(int i=1;i<=n;i++)
				vis[i]=0;
			k=1,lwin=1,win=1;//k==1-->正向    win==1表示上一次赢了 
			cin>>b>>y>>r;
//			cin>>y;
			pos=lower_bound(x+1,x+n+1,y)-x;//在X[I]之前 
//			cout<<pos<<'\n';//OK
			while(r>0)
			{
//				cout<<1<<' ';
				if(k==1&&y>=x[n])
				{
//					ans=b;
					break;
				}
				if(k==-1&&y<=x[1])
				{
//					ans=b;
					break;
				}
				if(lwin==-1&&win==-1)
				{
					break;
				}
				if(k==1)
				{
					int i;
					if(y==x[pos])
						i=pos+1;
					else
						i=pos;
					for( i;i<=n;i++)
					{
//						cout<<1;
						if(r<x[i]-y)
						{
							r=-1;
							break;
						}
						if(vis[i]==0&&r>=x[i]-y)
						{
//							cout<<win;
							if(a[i]>b)
							{
//								cout<<1;
								lwin=win,win=-1,k=-1;
								r-=x[i]-y;
								pos=i,y=x[pos];
//								cout<<r<<' ';
//								cout<<b<<' '<<pos<<'\n';
								break;
							}
							else if(a[i]<=b)
							{
								lwin=win,win=1;
								b+=a[i],vis[i]=1;
								r-=x[i]-y;
								pos=i,y=x[pos];
//								cout<<r<<' ';
//								cout<<b<<' '<<pos<<'\n';
								break;
							}
						}
//						else if(r<x[i]-y)
//						{
//							break;
//						}
					}
				}
				if(k==-1)
				{
					int i;
					if(y==x[pos-1])
						i=pos-2;
					else
						i=pos-1;
					for( i;i>=1;i--)
					{
						if(r<y-x[i])
						{
							r=-1;
							break;
						}
						if(vis[i]==0&&r>=y-x[i])
						{
							if(a[i]>b)
							{
								lwin=win,win=-1,k=1;
								r-=y-x[i];
								pos=i,y=x[pos];
//								cout<<r<<' ';
//								cout<<b<<' '<<pos<<'\n';
								break;
							}
							else if(a[i]<=b)
							{
								lwin=win,win=1;
								b+=a[i],vis[i]=1;
								r-=y-x[i];
								pos=i,y=x[pos];
//								cout<<r<<' ';
//								cout<<b<<' '<<pos<<'\n';
								break;
							}
						}
//						else if(r<y-x[i])
//						{
//							break;
//						}
						
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
//		cout<<t<<'\n';
	}
	return 0;
}
