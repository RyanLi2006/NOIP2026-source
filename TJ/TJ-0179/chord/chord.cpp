#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
#define mk make_pair
#define ld long double
bool ST;
ll gcd(ll x,ll y){return y==0?x:gcd(y,x%y);}
ll lcm(ll x,ll y){return x/gcd(x,y)*y;}
void solve()
{
	ll x,y;
	cin>>x>>y;
	if(x>y)swap(x,y);
	if(y%x==0)
	{
		cout<<y<<"\n";
		return;
	}
	ll a=y-x;
//	if(x>a)
//	{
//		cout<<lcm(x,y)<<"\n";
//		return;
//	}
	ll ans=lcm(x,y);
	for(ll i=1;i*i<=a;++i)
	{
		if(a%i==0)
		{
			if(i>=x)
			{
				ans=min(ans,lcm(i,y+i-x));
			}
			if(i*i!=a)
			{
				if(a/i>=x)
				{
					ans=min(ans,lcm(a/i,y+a/i-x));
				}
			}
		}
	}
	for(ll i=1;i<=1e5&&i*a<=(x+y)*2;++i)
	{
		if(i*a>=x)ans=min(ans,lcm(i*a,y+i*a-x));
//		cerr<<lcm(i*a,y+i*a-x)<<"\n"; 
	}
	cout<<ans<<"\n";
//	cerr<<"!"; 
}
bool ED;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	cerr<<"\ntime used: "<<1.0*clock()/CLOCKS_PER_SEC*1000<<"ms\n";
	cerr<<"memory used: "<<abs(&ST-&ED)/1024.0/1024.0<<"mb\n";
	return 0;
}//9:05,100pts+╤тед 
