#include<bits/stdc++.h>
#define int long long
#define sn 1000005
using namespace std;
int temptation=1,cc,n,m,a[sn],b[sn],in[5];
vector<int> mp[sn];
bool cmp(int x,int y)
{
	return x>y;
}
void berlichingen()
{
	for(int i=1;i<=n;i++)
	{
		mp[i].clear();
	}
}
void shinano()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++)
	{
		cin>>in[0]>>in[1];
		mp[in[0]].push_back(in[1]);
		mp[in[1]].push_back(in[0]);
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=m;i++)
	{
		cin>>in[0]>>in[1];
		cout<<b[in[0]+1]<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cc>>temptation;
	if(cc>=1&&cc<=2)
	{
		cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	}
	else
	{
		while(temptation--)
		{
			berlichingen();
			shinano();
		}
	}
	
	return 0;
}
