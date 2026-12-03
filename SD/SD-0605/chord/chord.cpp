#include<bits/stdc++.h>
using namespace std;

#define ll long long
int c ,T;
ll a,b,ans;

ll gcd(ll x,ll y)
{
	if(y == 0)return x;
	else return gcd(y,x % y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	while(T--)
	{
		ans = 999999999999999999;
		
		cin >> a >> b;
		if(abs(a - b) == 1){
			cout << a * b << endl;
			continue;
		}
		if(a == b){
			cout << a << endl;
			continue;
		}
		if(a % b == 0 && b < a){
			cout << a << endl;
			continue;
		}
		if(b % a == 0 && b > a){
			cout << b << endl;
			continue;
		}
		ll m = max(a,b);
		ll n = min(a,b);
		ll k = m / n;
		if(k >= 2){
			for(int i = 2;i <= k;i ++)
			{
				
				if((m - n * i) % (i - 1) != 0)continue;
				ll t = (m - n * i) / (i - 1);
				ans = min(ans,m + t);
			} 
			cout << ans << endl;
		}else
		{
			ll cnt = 0;
			ll q = gcd(m,n);
			
			if(q == 1)
			{
				ll t = m - n;
				for(int i = 1;i <= t;i ++)
				{
					ll c = gcd(m + i,n + i);
					
					if(c == 1)continue;
						ll dm = m + i,dn = n + i;
					c = dm / c * dn;
					ans = min(ans,c);
				}
				cout << ans << endl;
			}else
				cout << m / q * n << endl;
		}
	}
	
	return 0;
 } 
