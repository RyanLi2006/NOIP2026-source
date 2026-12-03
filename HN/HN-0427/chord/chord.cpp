/*
Warning:
1. long long
2. Memory
3. TimeLimit
4. arraybonus
5. freopen
6. Samples
7. duipai
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define sec second
#define FOR(i,l,r) for(int i=l;i<=r;++i)
#define ROF(i,r,l) for(int i=r;i>=l;--i)
#define FORK(i,l,r,k) for(int i=l;i<=r;i+=k)
#define ROFK(i,r,l,k) for(int i=r;i>=l;i-=k)
#define uid795344 ios::sync_with_stdio(false),cin.tie(0)
int taskid;
void init()
{
}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	int ans=a/__gcd(a,b)*b;
	for(int d=1;d*d<=a-b;++d)if((a-b)%d==0)
	{
		int k=(b+d-1)/d;
		int x=k*d-b;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		int dd=(a-b)/d;
		k=(b+dd-1)/dd;
		x=k*dd-b;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	uid795344;
	int T=1;
	cin>>taskid;
	cin>>T;
	init();
	FOR(i,1,T)
	{
		solve();
	}
}
