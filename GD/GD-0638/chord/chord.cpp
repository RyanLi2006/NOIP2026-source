#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 1e4 + 5;
const ll inf = 1e9;

int c,t;
ll a,b;
ll p[N],cnt;

void prime(int x)
{
	cnt=0;
	for (int i = 1;i <= sqrt(x);i++)
		if (x%i==0)
		{
			p[++cnt]=i;
			p[++cnt]=x/i;
		}
	sort(p+1,p+cnt+1);
}
ll gcd(ll x,ll y)
{
	if (y==0)return x;
	return gcd(y,x%y);
}
void gc()
{
	cin >> a >> b;
	if (a<b)swap(a,b);
	if (a-b==1)
		cout<<a*b<<"\n";
	else if (a%b==0)cout<<a<<"\n";
	else
	{
		if (a-b>b)
		{
			prime(a-b);
			ll l = 0,r = cnt;
			while (l+1<r)
			{
				ll mid = (l+r)>>1;
				if (p[mid]>b)r=mid;
				else l=mid;
			}
			ll x = p[r]-b;
			a+=x,b+=x;
			cout<<a*b/gcd(a,b)<<"\n";
		}
		else
		{
			ll l = 1,r = inf/(a-b)+1;
			while (l+1<r)
			{
				ll mid = (l+r)>>1;
				if ((a-b)*mid>=b)r=mid;
				else l=mid;
			}
			ll x = (a-b)*r-b;
			a+=x,b+=x;
			cout<<a*b/gcd(a,b)<<"\n";
		}
	}
	return;
} 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)gc();
	return 0;
}
