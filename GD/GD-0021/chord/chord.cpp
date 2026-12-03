#include <algorithm>
#include <fstream> 
#include <vector>
#include <string>
#include <bitset>
#include <array>

#define fori(i,a,b) for(int i=(a);i<=(b);i++)
#define fori0(i,a,b) for(int i=(a);i<(b);i++)
#define ford(i,a,b) for(int i=(a);i>=(b);i--)
#define rgall(a) (a).begin(),(a).end()
#define rgany(a,l,r) (a).begin()+(l),(a).begin()+(r)
#define rgo1(a,n) rgany(a,1,n+1)
#define rgcnt(a,n) rgany(a,0,n)
#define fr first
#define sc second

using namespace std;

ifstream cin("chord.in");
ofstream cout("chord.out");

typedef long long ll;

ll gcdll(ll x,ll y)
{
	return y?gcdll(y,x%y):x;
}
ll solve(ll a,ll b,ll c)
{
	ll d=(c-a%c)%c;
	a+=d,b+=d;
	return a/gcdll(a,b)*b;
}

int main(int argc,char* argv[])
{
	ios::sync_with_stdio(false);
	int testid,testcnt;
	cin>>testid>>testcnt;
	while(testcnt--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		ll c=b-a;
		if(!c)
		{
			cout<<a<<'\n';
			continue;
		}
		ll ans=1e18;
		for(ll i=1;i*i<=c;i++)
			if(!(c%i))
				ans=min(ans,solve(a,b,i)),ans=min(ans,solve(a,b,c/i));
		cout<<ans<<'\n';
	}
	return 0;
}
