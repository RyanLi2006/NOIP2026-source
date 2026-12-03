#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

const int inf=0x3f3f3f3f3f3f3f3f;
const int N=65000;
int a,b,p[N],np,ans=inf;

void getp(int x)
{
	p[++np]=1;p[++np]=x;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i) continue;
		int xi=x/i; // sto Xaied[diamond]scopiX orz
		if(i==xi) p[++np]=i;
		else p[++np]=i,p[++np]=xi;
	}
	sort(p+1,p+np+1);
}

void solve()
{
	np=0,ans=inf;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) return cout<<a<<'\n',void();
	if(a+1==b) return cout<<a*b<<'\n',void();
	int d=b-a;
	getp(d);
//	for(int i=1;i<=np;i++) cout<<p[i]<<' ';cout<<'\n';
	if(b<=d*2)
	{
		for(int i=1;i<=np;i++)
			if(p[i]>=a) return cout<<p[i]+d<<'\n',void();
	}
	for(int i=np;i>0;i--)
	{
		int x=(a%p[i])?(a/p[i]*p[i]+p[i]):a;
		ans=min(ans,x*(x+d)/__gcd(x,x+d));
	}
	return cout<<ans<<'\n',void();
}

signed main()
{
	fastio;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;cin>>t>>t;while(t--)solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
