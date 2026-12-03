#include<bits/stdc++.h>
#define int long long
#define il inline
using namespace std;
const int N = 5e5 + 10;
int c,T;
int n,q;
int lst[N],pre[N],a[N],x[N];
int s[N],da[N],db[N];
struct edge
{
	int b,y,r;
	bool operator <(const edge& a) const
	{
		return b < a.b;
	}
};
vector<edge> e(N);

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i] = s[i-1] + a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			da[i] = a[i] - s[x[i]-1];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>e[i].b>>e[i].y>>e[i].r;
			pre[i] = lst[i] = 0;
			db[i] = e[i].b - s[e[i].y];
		}
		for(int i=1;i<=q;i++)
		{
			int stpos = n+1;
			for(int j=1;j<=n;i++)
				if(x[j] > e[i].b)
				{
					stpos = j;
					break;
				}
			for(int j=stpos;j<=n;j++)
			{
				if(da[j] > db[i])
				{
					lst[i] = j;
					break;
				}
			}
			for(int j=stpos-1;j>=1;j--)
			{
				if(da[j] > db[i])
				{
					pre[i] = j;
					break;
				}
			}
		}
		for(int i=1;i<=q;i++)
		{
			int di = 2*x[lst[i]] - x[pre[i]] - e[i].y;
			if(e[i].r >= di) cout<<s[x[lst[i]]] - s[x[pre[i]]-1] + e[i].b<<" ";
			else
			{
				if(e[i].r >= (x[lst[i]] - e[i].y))
				{
					int rst = e[i].r - (x[lst[i]] - e[i].y);
					cout<<s[x[lst[i]]] - s[e[i].y - rst] + e[i].b<<" ";
				}
				else 
				{
					cout<<s[e[i].y + e[i].r] - s[e[i].y - 1] + e[i].b<<" ";
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
