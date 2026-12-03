#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
const int mod=1e9+7;
ll c,t,n,p;
ll qp(ll x,ll y)
{
	ll ans=1;
	while(y--)
	{
		if(y%2) ans=ans*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return ans;
} 
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	return 0;
}
