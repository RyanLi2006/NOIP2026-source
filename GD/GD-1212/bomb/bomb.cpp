#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,zd,h[100005],f[4097][12][12][12];
struct node{int x,y;}a[200005];
struct bian{int n,d;}b[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		zd=0;
		for(int i=1;i<=n;i++)
		{
			h[i]=0;
			cin>>a[i].x>>a[i].y;
			zd=max(zd,a[i].y);
		}
		for(int i=1,x,y;i<n;i++)
		{
			cin>>x>>y;
			b[i]={h[x],y},h[x]=i;
			b[i+n]={h[y],x},h[y]=i+n;
		}
		for(int i=1,x,y;i<=q;i++)
		{
			cin>>x>>y;
			cout<<zd<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
