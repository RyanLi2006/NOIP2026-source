#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t,n,q,enemyatk[200005];
	long long b,y,r,dis;
	long long enemypos[200005],dist[200005];
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>enemyatk[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>enemypos[i];
		}
		for(int i=1;i<=n-1;i++)
		{
			dist[i]=enemypos[i+1]-enemypos[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			dis=enemypos[1]-y;
			if(dis<0)
			{
				cout<<b<<endl;
			}
			else if(dis==0)
			{
				if(b>=enemyatk[1])
				{
					b=b+enemypos[1];
					cout<<b<<endl;
				}
				else
				{
					cout<<b<<endl;
				}
			}
			else
			{
				r-=dis;
				for(int j=2;j<=n;j++)
				{
					if(b>=enemyatk[j])
					{
						b+=enemyatk[j];
						r-=dist[j-1];
						if(r<0)
						{
							cout<<b<<endl;
							break;
						}
					}
					else
					{
						cout<<b<<endl;
					}
				}
			}
		}
	}
	return 0;
}