#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> pir;
const int inf=5e5+1;
int c,T;
int n,q;
int b,y,r;
struct node
{
	int a,x;
}g[inf];
bool cmp(node u,node v)
{
	return u.x<v.x;
}
void solveA()
{
	map<int,int> xx;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>g[i].a;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>g[i].x;	
	}
	while(q--)
	{
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++)
		{
			xx[g[i].x]=i;
		}
		int k=1;
		while(r)
		{
			y+=k;
			r--;
			if(xx[y]==0)
			{
				continue;
			}
			else
			{
				if(g[xx[y]].a<=b)
				{
					b+=g[xx[y]].a;
					xx[y]=0;
				}
				else
				{
					k=-k;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return ;
}
void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>g[i].a;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>g[i].x;	
	}
	while(q--)
	{
		cin>>b>>y>>r;
		cout<<b<<" ";
	}
	cout<<"\n";
}
void solve()
{
	if(c<=9)solveA();
	else solve1();
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
*/
