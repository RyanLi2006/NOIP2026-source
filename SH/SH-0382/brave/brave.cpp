#include<bits/stdc++.h>
using namespace std;

long long a[500005],af[500005],aq[500005],c,t,n,q,b,y,r,st,l,g,cnt;
bool f=true;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n>>q;
		a[0]=60000006;
		af[0]=(-1000000001);
		af[n+1]=1000000001;
		for(int j=0;j<q;j++)
		{
			for(int p=1;p<=n;p++)
			{
				cin>>a[p];
				cout<<1<<endl;
			}
			for(int p=1;p<=n;p++)
			{
				cin>>af[p];
				cout<<2<<endl;
			}
			cin>>b>>y>>r;
			for(int p=1;p<=n;p++)
			{
				if(y<af[p])
				{
					st=p;
					l=af[p]-y;
					break;
				}
				cout<<3<<endl;
			}
			while(l<r&&cnt<n&&st>0&&st<=n)
			{
				if(a[st]<b)
				{
					b+=a[st];
					aq[st]=1;
					cnt++;
					cout<<4<<endl;
				}
				else f=!f;
				while(aq[st]==1)
				{
					g=af[st];
					if(f) st++;
					else st--;
					l+=abs(a[st]-g);
					cout<<5<<endl;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
