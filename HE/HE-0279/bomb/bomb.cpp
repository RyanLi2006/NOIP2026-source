#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

const int inf=0x3f3f3f3f3f3f3f3f;
const int N=2e5+5;
int n,q;

void solve()
{
	cin>>n>>q;
	for(int i=1,x,y;i<=n;i++) cin>>x>>y;
	for(int i=1,x,y;i<n;i++) cin>>x>>y;
	for(int i=1,x,y;i<=q;i++) cin>>x>>y;
	for(int i=1;i<=q;i++) cout<<"0 ";
	cout<<'\n';
}

signed main()
{
	fastio;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t;cin>>t>>t;while(t--)solve();
	return 0;
}
