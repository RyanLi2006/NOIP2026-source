#include<bits/stdc++.h>
using namespace std;
int a[500010],x[500010];
map<int,int>mp,mp1;
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		mp.clear();
		for(int i=1;i<=n;i++)mp1[x[i]]=a[i];
		while(q--)
		{
			mp=mp1;
			int b,y,r,to=1;
			cin>>b>>y>>r;
			for(int i=1;i<=r;i++)
			{
				y+=to;
				auto it=mp.find(y);
				if(it!=mp.end())
				{
					if(b<it->second)to=-to;
					else mp.erase(it),b+=it->second;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
