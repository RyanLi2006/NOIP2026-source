// wei sha di yi ti jiu kao shu xue a wo bu hui qwq
// luogu 1427649 qwq
// freopen("chord.in","r",stdin);
// freopen("chord.out","w",stdout);
// wo yao shang mi huo xing wei da shang
/*
chord 1,2,3,4,6 : AC and 10~20ms perfectly
chord 5 : TLE 6.826s qwq

upd at 10:21 chord 5 AC and 15ms perfectly!!!
*/
#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll _,t,a,b;
ll gcd(ll a,ll b) {return b == 0 ? a : gcd(b,a % b);}
vector <int> ins;
void solve()
{
	cin >> a >> b;
	if(a > b) swap(a,b);
	if(b % a == 0)
	{
		cout << b << "\n";
		return;
	}
	ll p = b - a;
	if(a > p)
	{
		ll q = b + p - (a % p == 0 ? p : a % p),k = q / p,r = gcd(k,k - 1);
		cout << k * (k - 1) * p / r << "\n";
	}else
	{
		ins.clear();
		for(ll i = 1;i <= sqrt(p);i ++) if(p % i == 0)
		{
			ins.push_back(i);
			ins.push_back(p / i);
		}
		cout << b + *lower_bound(ins.begin(),ins.end(),a) - a << "\n";
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> _ >> t;
	while(t --) solve();
} 
