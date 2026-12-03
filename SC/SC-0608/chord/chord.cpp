#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=40;
int c,t,a,b,mi,g,tot=0,prime[maxn];
void solve(int k)
{
	tot=0;
	int i=2;
	while(i<=sqrt(k))
	{
		if(k%i==0) prime[++tot]=i,k/=i;
		else i++;
	}
	if(k>1) prime[++tot]=k;
}
void check()
{
	int mask=(1<<tot),mid;
	for(int i=0;i<mask;i++)
	{
		mid=1;
		for(int j=0;j<tot;j++) if(i&(1<<j)) mid*=prime[j+1];
		int f=mid-(a%mid);
		if(g*(a+f)*(b+f)/mid<mi) mi=g*(a+f)*(b+f)/mid;
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		g=__gcd(a,b);
		a/=g,b/=g;
		mi=a*b*g;
		solve(a-b);
		check();
		cout<<mi<<'\n';
	}
	return 0;
}
//finish:9:25:57