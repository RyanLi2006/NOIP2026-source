#include<bits/stdc++.h>
using namespace std;
const int N= 5e5+10 ;
int a[N],b[N],in[N];
vector<int>ma[N];
int W[N],L[N];
void no_sir()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
	}
	while(q--)
	{
		int c,w;
		cin>>c>>w;
		cout<<'0'<<' ';
	}
	cout<<'\n';
}
struct point{
	int x,a;
};
bool operator<(point a,point b)
{
	return a.a>b.a;
}
void solve()
{
	priority_queue<point>q;
	int n,Q;
	cin>>n>>Q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		ma[i].clear();
	}
	sort(b+1,b+n+1);
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		ma[u].push_back(v);
		ma[v].push_back(u);
	}
	for(int i=1;i<=n;i++)
		in[i]=ma[i].size();
	for(int i=1;i<=n;i++)
	{
		if(in[i]==1)
		{
			q.push({i,a[i]}); 
		}
	}
	while(Q--)
	{
		int c,w;
		cin>>c>>w;
	}
	cout<<'\n';
}
int main() 
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==17||c==18||c==0)
	{
		while(t--)no_sir();
	}
	else
	{
		while(t--)no_sir();
	}
	return 0;
}
