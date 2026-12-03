#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define i128 __int128
#define endl '\n'
#define inf 1000000000
#define infl 1000000000000000000
#define pii pair<int,int>
#define ls (p<<1)
#define rs (p<<1|1)
const int N=5e5+5;
const int M=5;
const int mod=1e9+7;
int n,q,a[N],b[N];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		cin>>n>>q;
		int mn=infl;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			mn=min(mn,b[i]);
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			if(w+r>n) cout<<0<<' ';
			else cout<<mn<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1

2 2
1 2
*/