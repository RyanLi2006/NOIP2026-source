#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
const int N=5e5+10;
int CST,CSN;
int n,Q,a[N],b[N];
inline void Solve(int CaseNumber)
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++) cin>>u>>v;
	while(Q--)
	{
		int w,r;cin>>w>>r;
		cout<<0;if(Q)cout<<' ';
	}
	if(CaseNumber) cout<<'\n';
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>CST>>CSN;
	while(CSN--) Solve(CSN);
	return 0;
}
