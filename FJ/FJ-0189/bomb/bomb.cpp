#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int C,T;
int n,q,a[N],b[N],w,r;
int maxx=-1,maxn=-1;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		maxx=-1;maxn=-1;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],maxx=max(maxx,b[i]),maxn=max(maxn,a[i]);
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		while(q--)
		{
			cin>>w>>r;
			if(w+r>=n) cout<<0<<" ";
			else if(w+r>=n/2) cout<<maxn<<" ";
			else cout<<maxx<<" ";
		}
		cout<<endl;
	}
	return 0;
}

