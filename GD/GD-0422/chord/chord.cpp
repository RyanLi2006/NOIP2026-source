#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

ll x,y;

ll gcd(ll a,ll b)
{
//	cout<<' '<<a<<' '<<b<<endl;
	if(b==0)return a;
	return gcd(b,a%b);
}

inline ll getk(ll a,ll b)
{
	ll k=(a+b-1)/b;
	k=max(k,1ll);
	return k;
}

inline ll get(ll a,ll b)
{
//	cout<<'#'<<a<<' '<<b<<' '<<gcd(a,b)<<' '<<a/gcd(a,b)*b<<endl;
	return a/gcd(a,b)*b;
}

void solve()
{
	cin>>x>>y;
	if(x>=y)swap(x,y);
	ll a,b;
	a=x;
	b=y-x;
//	cout<<'%'<<a<<' '<<b<<endl;
	ll ans=get(a,a+b);
	for(ll i=1;i*i<=b;i++)
	{
		if(b%i!=0)continue;
		ll k;
		k=getk(a,i);
		ans=min(ans,get(k*i,k*i+b));
		k=getk(a,b/i);
		ans=min(ans,get(b/i*k,b/i*k+b));
	}
	cout<<ans<<endl;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t=1;
	int c;
	cin>>c>>t;
	while(t--){solve();}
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

*/
