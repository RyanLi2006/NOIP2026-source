#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c , T;
const int N = 1e5 + 5;
ll gcd(ll x , ll y)
{
	if(y == 0)return x;
	return gcd(y , x % y);
}
ll que[N];
void one()
{
	ll a , b;
	cin>>a>>b;
/*	if(1 <= c && c <= 9)
	{
		ll ans = a * b / gcd(a , b);
		for(ll w1 = 1;w1 <= 1000;w1++)
		{
			ll mys = -1;
			for(ll ys = 1;ys * ys <= w1 * abs(a - b);ys++)
			{
				if(w1 * abs(a - b) % ys == 0)
				{
					ll one = ys , two = w1 * abs(a - b) / ys;
					if(one > min(a , b))mys = mys == -1 ? one : min(mys , one);
					if(two > min(a , b))mys = mys == -1 ? two : min(mys , two);
				}
			}
			if(mys == -1 || w1 * abs(a - b) % mys != 0)continue;
			ans = min(ans , (mys + abs(a - b)) * w1);
		}
		cout<<ans<<endl;
		return;
	}
	if(10 <= c && c <= 12)
	{
		cout<<min(a , b) * (min(a , b) + 1)<<endl;
		return;
	}*/
	int len = 0;
	ll num1 = abs(a - b) , num2 = min(a , b);
	for(ll w1 = 1;w1 * w1 <= num1;w1++)
	{
		if(num1 % w1 == 0)
		{
			ll one = w1 , two =  num1 / w1;
			que[++len] = one;
			if(one != two)que[++len] = two;
		}
	}
	ll ans = a * b / gcd(a , b);
	for(int i = 1;i <= len;i++)
	{
		ll C = num2 / que[i] + (num2 % que[i] > 0);
		ans = min(ans , (C * que[i] + abs(a - b)) * C);
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("chord.in" , "r" , stdin) , freopen("chord.out" , "w" , stdout);
	cin>>c>>T;
	while(T--)one();
	return 0;
}
