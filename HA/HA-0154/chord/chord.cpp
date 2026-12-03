#include<bits/stdc++.h>
#define ll long long
using namespace std;
bool z(int x)
{
	if(x == 1)return true;
	for(int i = 2; i <= sqrt(x); i++)
	{
		if(x % i == 0)return false;
	}
	return true;
}
ll gcd(int x, int y)
{
	if(z(x) && z(y))return x * y;
	ll cnt = 0;
	if(x < y)swap(x,y);
	ll qwq = x;
	if(x % y == 0)return x;
	while(1)
	{
	    
		int mod = x % y;
		if(mod == 0)
		{
			return qwq * (x / y + cnt - 1);
		}
		x = y;
		y = mod;
		cnt++;
	}
}
ll v[105];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
int c, t;
cin >> c >> t;
while(t--)
{
	ll a, b;
	cin >> a >> b;
	if(a < b)swap(a,b);
	for(int i = 0; i <= 100; i++)v[i] = gcd(a + i,b + i);
	sort(v , v + 1 + 100);
	if(a == b)
	{
		cout << a << endl;
		continue;
	}
	ll w = a / b;
	if(w == 1)
	{
		if(z(a) && z(b))cout << v[0] << endl;
		else cout << v[0] << endl;
		continue;
	}
	ll qwq = (max(a,b) - w * min(a,b)) / (w - 1);
	ll qwq2;
	if(w > 2)
	{
		qwq2 = (max(a,b) - (w - 1) * min(a,b)) / (w - 2);
	}
	
	//cout << qwq << endl;
	//cout << gcd(a , b) << endl;
	ll  ans = min( gcd(a + qwq , b + qwq) , gcd(a + qwq2 , b + qwq2) );
	ll sum = min(gcd(a , b) , ans);
	if(qwq < 0)cout << v[0];
    else cout << min(sum,v[0]) << endl; 
}
	return 0;
 } 
