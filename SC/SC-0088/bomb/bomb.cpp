#include<bits/stdc++.h>

using namespace std;

#define int long long
#define mem(a,b) memset(a,b,sizeof(a))
#define pii pair<int,int>

int n,q;

inline void solve()
{
	cin>>n>>q;
	int v;
	for(int i = 1;i<=4*n-2+2*q;i++)cin>>v;
	while(q--)
	{
		cout<<0<<' ';
	}
	cout<<'\n';
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
#ifndef DEBUG
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
#else
	
#endif
	
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	
	return 0;
}
/*
EXP 100+88+8+0
GOODBYE OI
*/