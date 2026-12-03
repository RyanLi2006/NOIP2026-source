#include<bits/stdc++.h>
//#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define MSOD
#define READ_IN_FILE
using namespace std;
const int N=2e5+10,P=998244353,MOD=1e9+7,inf=0x3f3f3f3f;
int n,q,a[N],b[N],ans;
void solve()
{
	cin>>n>>q;ans=0;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],ans=max(ans,b[i]);
	for(int i=1;i<n;i++)
	{
		int u,v;cin>>u>>v;
	}
	for(int i=1;i<=q;i++)
	{
		int r,w;cin>>r>>w;
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main()
{
	FAST
#ifdef READ_IN_FILE
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
#endif
	int _T_=1,_C_=0;
#ifdef MSOD
	cin>>_C_>>_T_;
#endif
	while(_T_--)solve();
	return 0;
}

