#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll x=0,flag=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')flag=-1;
	for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return x*flag;
}
ll My_gcd(ll a,ll b)
{
	if(!b)return a;
	return My_gcd(b,a%b);
}
void solve()
{
	ll a=read(),b=read();
	if(a==b){
		cout<<a<<endl;return;
	}
	if(a<b)swap(a,b);
	ll d=a-b;
	ll ans = a/My_gcd(a,b)*b;
	for(ll i=1;i*i<=d;i++)
	{
		if(d%i!=0)continue;
		if(a%i==b%i)
		{
			ans=min(ans,(a+i-a%i)/i*(b+i-b%i));
		}
		if(i*i!=d)
		{
			ll w =d/i;
			if(a%w==b%w)ans=min(ans,(a+w-a%w)/w*(b+w-b%w));
		}
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read();
	int t=read();
	while(t--)solve();
	return 0;
}

