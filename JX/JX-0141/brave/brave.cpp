#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[600005],x[600005];
long long b,y,r;
short s[10000000];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	int fl=1;
	int tx,tp;//on_time_x,on_time_power
	for(int i1=1;i1<=t;i1++)
	{
		cin>>n>>q;
		for(int ia=1;ia<=n;ia++)
		{
			cin>>a[ia];
		}
		for(int ix=1;ix<=n;ix++)
		{
			cin>>x[ix];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			fl=1;
			if(y>x[n])
			{
				cout<<b;
				continue;
			}
			y+=10000;
			tx=y;tp=b;
			for(int j=1;j<=n;i++)
			{
				s[x[j]+10000]=a[j];
			}
			for(int j=1;j<=r;j++)
			{
				tx+=fl;
				if(tp<s[j])
				{
					fl=-fl;
					continue;
				}
				tp+=s[j];
				s[j]=0;
			}
			cout<<tp;
		}
	}
	return 0;
}
