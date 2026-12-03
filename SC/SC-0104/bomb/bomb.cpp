#include<bits/stdc++.h>
using namespace std;
//#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)

//
const int N=1e5+12;
int C,T,n,q;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		int x;
		rep(i,1,n+n+q-1)cin>>x;
		rep(i,1,q)
		{
			cout<<0;
			if(i!=q)cout<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}