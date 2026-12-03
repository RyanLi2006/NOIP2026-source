#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int a[N],b[N];
int x,y;
signed main()
{
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)cin>>x>>y;
		while(q--)
		{
			cin>>x>>y;
			if(y+x<=n)
			{
				cout<<(n*2)/b[1]<<" ";
			}
			else
				cout<<(n*2)/b[1]-y<<" ";
		}
		cout<<'\n';
	}
	return 0;
}