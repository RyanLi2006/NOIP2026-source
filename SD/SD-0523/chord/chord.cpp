#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+10;
ll gcd(ll a,ll b)
{
	if(!b)return a;
	return gcd(b,a%b);
}
void solve()
{
	ll a,b;
	scanf("%lld%lld",&a,&b);
	ll gc=gcd(a,b),ans=a*b/gc,mn=ans;
	if(ans==a or ans==b or abs(a-b)==1)printf("%lld\n",ans);
	else
	{
		while(max(a,b)<=ans)
		{
			a++,b++;
			gc=gcd(a,b),mn=min(mn,a*b/gc);
			if(mn==a or mn==b)break;
		}
		printf("%lld\n",mn);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t--)solve();
	return 0;
}
