#include<bits/stdc++.h>
using namespace std;
int a[1000005],b[1000005],u[1000005],v[1000005];
bool cmp(int x,int y)
{
	return x>y;
}
void solve()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++)
	{
		cin>>u[i]>>v[i];
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=q;i++)
	{
		int x,y;
		cin>>x>>y;
		cout<<a[x+2]<<" ";
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}//gg 
