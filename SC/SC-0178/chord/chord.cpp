#include<bits/stdc++.h>
#define Fopen(FNAME) freopen(FNAME".in","r",stdin);freopen(FNAME".out","w",stdout);
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using PLI=pair<ll,int>;
using PLL=pair<ll,ll>;
using AR3=array<int,3>;
using ve=vector<int>;
const int N=+9,mod=1e9+7;
int n,m,p,k,T=1,Case;
//ll my_gcd(ll x,ll y)
//{
//	if(x<y)swap(x,y);
//	if(x%y==0)return x;
//	return my_gcd(y,x%y);
//}
bool my_is_prime(int x)
{
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)return 0;
	}
	return 1;
}
int fjz(int x)
{
	int res=1;
	for(int i=2;i*i<=x;i++)
	{
		while(x%i==0)
		{
			x=x/i;
			res*=i;
		}
	}
	return res;
}
void solve(int tcase)
{
	ll a=0,b=0,ans=1e18,ans_pos;
	cin>>a>>b;
	if(a%b==0||b%a==0)
	{
		cout<<max(a,b)<<'\n';
		return;
	}
	if(abs(a-b)==1)
	{
		cout<<a*b<<'\n';
		return;
	}
	if(my_is_prime( abs(a-b)) )
	{
		int z=abs(a-b),x=min(a,b);
		ans_pos=((x+z-1)/z)*z-x;
		ll now_ans=(a+ans_pos)*(b+ans_pos)/__gcd(a+ans_pos,b+ans_pos);
		cout<<now_ans<<'\n';
		return;
	}
	for(ll x=0;x<=max(a,b);x++)
	{
		ll now_ans=(a+x)*(b+x)/__gcd(a+x,b+x);
		if(now_ans<ans)
		{
			ans_pos=x;
			ans=now_ans;
		}
	}
	cout<<ans<<'\n';
}
int main(	)
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	Fopen("chord");
	cin>>Case>>T;
	for(int i=1;i<=T;i++)
	{
		solve(i);
	}
	return 0;
}
/*

*/