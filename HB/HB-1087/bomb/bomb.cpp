#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define int ll
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define Rof(i,l,r) for(int i=(l);i>=(r);i--)
const int MAXN=2e5+5,INF=0x3f3f3f3f;
int n,q;
mt19937 rd(time(0));
void sol()
{
	cin>>n>>q;
	int x;
	For(i,1,n) cin>>x>>x;
	For(i,1,n-1) cin>>x>>x;
	while(q--)
	{
		cin>>x>>x;
		cout<<rd()<<' ';
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) sol();
	return 0;
}
