#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int INF=1e18;
int c,t,a,b,ans,k;
int gcd(int a,int b)
{
	return b?gcd(b,a%b):a;
}
void calc(int g)
{
	int x=ceil(b*1.0/(g*1.0))*g-b;
	ans=min(ans,(a+x)*(b+x)/gcd(k,b+x));
}
void solve()
{
	cin>>a>>b;
	ans=a*b/gcd(a,b);
	if(a<b) swap(a,b);
	k=a-b;
	for(int g=1;g*g<=k;g++)
	{
		if(k%g==0)
		{
			calc(g);
			if(k/g!=g) calc(k/g);
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*

0 1
13120 13255


0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999



*/
