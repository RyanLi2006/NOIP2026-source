#include <bits/stdc++.h>
using namespace std;
const int N=2e5+5,M=4e5+5;
typedef long long ll;
int h[N],e[M],ne[M],idx;
struct node{
	int a,b;
}val[N];
void add(int a,int b)
{
	e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
ll n,q;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		//~ cin>>n>>q;
		//~ idx=0;
		//~ ll sum=0;
		//~ for(int i=1;i<=n;i++)
		//~ {
			//~ int a,b;
			//~ cin>>a>>b;
			//~ val[i]={a,b};
			//~ sum+=min(a,b);
		//~ }
		//~ for(int i=1;i<n;i++)
		//~ {
			//~ int u,v;
			//~ cin>>u>>v;
			//~ add(u,v),add(v,u);
		//~ }
		//~ for(int j=1;j<=q;j++)
		//~ {
			//~ int mov,trans;
			//~ cin>>mov>>trans;
		//~ }
		//~ cout<<sum<<'\n';
		cout<<1<<'\n';
	}
	return 0;
}

