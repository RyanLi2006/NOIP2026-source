#include <bits/stdc++.h>
using namespace std;
int id,t;
long long a,b;
long long gcd(long long x,long long y)
{
	if(y == 0) return x;
	return gcd(y,x % y);
}
bool check(long long mid)
{
	for(long long i = 0;i <= b;i++)
	{
		long long na = a + i,nb = b + i;
		long long g = gcd(na,nb);
		if(na / g * nb == mid) return 1;
	}
	return 0;
}
long long pow1(long long a,long long b)
{
	long long res = a,ans = 1;
	if(b & 1) ans *= res;
	b >>= 1;
	while(b)
	{
		res *= res;
		if(b & 1) ans *= res;
		b >>= 1;
	}
	return ans;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&id,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a > b) swap(a,b);
		if(b - a == 1) {cout << a * b << endl;continue;}
		if(b - a == 0) {cout << a << endl;continue;}
		if(b % a == 0) {cout << b << endl;continue;}
		long long d = b - a;
		long long p = b / d;
		if(b % d) p++;
		long long anss = (d * p - b + a) * p;
		//cout << anss << " ";
		long long ans = anss;
		queue<long long> q;
		for(long long i = 2;i * i <= d;i++)
		{
			long long j = 0;
			while(d % pow1(i,j + 1) == 0) j++;
			d /= pow1(i,j);
			//cout << i << "的" << j << "次方: " << pow1(i,j) << " ";
			if(j) q.push(i);
		}
		if(d != 1) q.push(d);
		/*while(!q.empty())
		{
			cout << q.front() << " ";q.pop();
		}*/
		while(!q.empty())
		{
			long long nd = (b - a) / q.front();q.pop();
			if(nd == 1) continue;
			//cout << nd << " ";
			long long np = b / nd;
			if(b % nd) np++;
			anss = (nd * np - b + a) * np;
			ans = min(ans,anss);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
