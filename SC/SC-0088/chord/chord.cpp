#include<bits/stdc++.h>

using namespace std;

#define int long long
#define mem(a,b) memset(a,b,sizeof(a))
#define pii pair<int,int>

int n,m;

inline void solve()
{
	cin>>n>>m;
	if(n == m)return cout<<n<<'\n',void();
	if(n > m)swap(n,m);
	int gcdv = m-n,ans = LLONG_MAX;
	for(int v = 1;v*v<=gcdv;v++)
	{
		if(gcdv%v != 0)continue;
		int now = v;
		int nowm;
		if(m%now == 0)nowm = m;
		else nowm = (m/now+1)*now;
		int nown = nowm-gcdv;
		ans = min(ans,nowm/now*nown);
		
		now = gcdv/v;
		if(m%now == 0)nowm = m;
		else nowm = (m/now+1)*now;
		nown = nowm-gcdv;
		ans = min(ans,nowm/now*nown);
	}
	cout<<ans<<'\n';
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
#ifndef DEBUG
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#else
	freopen("chord6.in","r",stdin);
	freopen("myans.out","w",stdout);
#endif
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	
	return 0;
}
/*
枚举gcdv.O(T*sqrt(n))

*/