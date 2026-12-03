#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define int ll
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define Rof(i,l,r) for(int i=(l);i>=(r);i--)
const int MAXN=1e5+5,INF=1e18;
int a,b,ans;
int lcm(int a,int b)
{
	return a*b/__gcd(a,b);
}
int fj(int x)
{
	Rof(i,x-1,1) if(x%i==0) return i;
	return 1;
}
void sol()
{
	cin>>a>>b,ans=INF;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	if(b%a==0)
	{
		cout<<b<<'\n';
		return;
	}
	For(y,2,b/a)
	{
		int x=(b-a*y)/(y-1);
		ans=min(ans,lcm(a+x,b+x));
	}
	if(ans==INF) ans=a*b;
	cout<<ans<<'\n';

}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) sol();
	return 0;
}
/*
0 1
900000001 999999991

 * 5 11
 * a<b
 * __gcd(a+x,b+x)<=(a+x)
 * (b+x)%(a+x)==0
 * she y=(b+x)/(a+x)
 * b+x==ay+xy
 * b-ay==xy-x
 * (b-ay)/(y-1)==x y!=1
 * 
 * */
