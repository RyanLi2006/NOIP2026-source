#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
ll a,b;
ll gcd(ll q,ll p)
{
	if(q%p==0)return p;
	return gcd(p,q%p);
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b||b%a==0)
	{
		cout<<b<<"\n";
		return ;
	}
	ll ans=a*b;
	ll cha=b-a;
	ll db=b+(cha-(b%cha)),da=a+(cha-(a%cha));
	if(b%cha==0)
	{
		db=b,da=a;
	}
	ans=min(ans,da*db/gcd(db,da));
	ll o=sqrt(cha);
	for(ll i=min(o+1,b/a);i>=2;i--)
	{
		if(cha%(i-1)==0)
		{
			ans=min(ans,b+(b-a*i)/(i-1));
			if(cha%(cha/(i-1))==0&&(cha/(i-1))*a<=b)
			{
				ans=min(ans,b+(b-a*(cha/(i-1)+1))/(cha/(i-1)));
			}
		}
	}
	/*
	for(ll i=2;a*i<=b;i++)
	{
		ll x=a*i;
		ll y=b-x;
		if(y%(i-1)==0)ans=min(ans,b+y/(i-1));
	}
	*/
	cout<<ans<<"\n";
	
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
//big#Surprise@26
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
