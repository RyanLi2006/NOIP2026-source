#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define int ll
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define Rof(i,l,r) for(int i=(l);i>=(r);i--)
const int MAXN=1e5+5,INF=0x3f3f3f3f;
int n,m,ans,q;
vector<int> a,x;
void sol()
{
	cin>>n>>q,a.resize(n+1),x.resize(n+1);
	For(i,1,n) cin>>a[i];
	For(i,1,n) cin>>x[i];
	while(q--)
	{
		int b,y,R;
		cin>>b>>y>>R;
		int r=upper_bound(x.begin(),x.end(),y)-x.begin(),l=r-1;
		while(1)
		{
			while(r<=n&&b>=a[r]&&R>=x[r]-y) b+=a[r],R-=x[r]-y,y=x[r],r++;
			if(r>n||R<x[r]-y) break;
			R-=x[r]-y,y=x[r];
			while(l>=1&&b>=a[l]&&R>=y-x[l]) b+=a[l],R-=y-x[l],y=x[l],l--;
			if(l<1||R<y-x[l]) break;
			R-=y-x[l],y=x[l];
			if(b<a[l]&&b<a[r]) break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("breve.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) sol();
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
O(tqn)
 * */
