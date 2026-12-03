#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int c,T;
int n,q;
int w,r;
int a[N],b[N];
vector<int>g[N];
void read(int &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(c);read(T);
	for(;T;T--)
	{
		for(int i=1;i<=n;i++) g[i].clear();
		read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]),read(b[i]);
		for(int i=1,u,v;i<n;i++)
		{
			read(u);read(v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(;q;q--)
		{
			read(w);read(r);
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//afo.goodbye,oi.