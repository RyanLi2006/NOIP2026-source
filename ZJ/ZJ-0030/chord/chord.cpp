#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100005;
int c,T;
ll a,b;
void read(int &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
void read(ll &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
ll gcd(ll a,ll b)
{
	if(!a||!b) return a+b;
	while(a^=b^=a^=b%=a);
	return b;
}
ll lcm(ll a,ll b){return 1ull*a*b/gcd(a,b);}
bool pri(ll x)
{
	for(int i=2;i*i<=x;i++) if(x%i==0) return 0;
	return 1;
}
void solve()
{
	ll ans=lcm(a,b),x,y,lim=abs(a-b);
	for(int i=1;i<=lim;i++)
	{
		x=a+i,y=b+i;
		ans=min(ans,lcm(x,y));
	}
	cout<<ans<<'\n';
}
void solve2()
{
	ll ans=lcm(a,b),x,y,lim=1000000;
//	cout<<"awa"<<ans<<'\n';
	for(int i=1;i<=lim;i++)
	{
		x=a+i,y=b+i;
//		cout<<lcm(x,y)<<'\n';
		ans=min(ans,lcm(x,y));
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c);read(T);
	for(;T;T--)
	{
		read(a);read(b);
//		cout<<lcm(a,b)<<'\n';
		if(a==b) cout<<a<<'\n';
		else if(abs(a-b)==1) cout<<a*b<<'\n';
		else if(pri(abs(a-b))) cout<<2*abs(a-b)<<'\n';
		else if(abs(a-b)<=10000) solve();
		else solve2();
	}
	return 0;
}