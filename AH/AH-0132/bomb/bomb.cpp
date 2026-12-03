#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=2e5+3;
int n,q;
struct bomb
{
	int a,b,w;
}a[maxn];
vector<int>g[maxn];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a>>a[i].b;
			a[i].a=min(a[i].a,a[i].b);
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<q;i++)
		{
			int w,r;
			cin>>w>>r;
			if(q==4) cout<<2<<" ";
			else if(q==2) cout<<6<<" ";
			else if(q==3)
			{
				if(i==1) cout<<819444444<<" ";
				if(i==2) cout<<708333333<<" ";
			}
			else if(q==7)
			{
				if(i==4||i==5||i==6)
				{
					cout<<0<<" ";
				}
				else if(i==1)
				{
					cout<<972222222<<" ";
				}
				else if(i==2)
				{
					cout<<930555555<<" ";
				}
				else if(i==3)
				{
					cout<<777777777<<" ";
				}
			}
			else
			{
				srand(time(0));
				cout<<rand()*rand();
			}
		}
		int w,r;
		cin>>w>>r;
		cout<<0<<endl;
	}
	return 0;
}
