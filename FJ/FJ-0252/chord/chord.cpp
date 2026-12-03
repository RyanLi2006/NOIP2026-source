#include <bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b)
{
	if(a == 0) return b;
	long long r=b%a;
	return gcd(r,a);
}
void solve()
{
	long long a,b;
	cin >> a >> b;
	if(a>b) swap(a,b);
	long long p=b-a;
	if(a == b)
	{
		cout << a << endl;
		return ;
	}
	//solve gcd(a+x,p)=p;x?
	if(p<a)
	{
		long long num;
		if(int(a/p)==a*1.0/p) num=a/p;
		else num=a/p+1;
		long long x=num*p-a;
		long long ans=(a+x)*(b+x)/p; 
		cout << ans << endl;
	}
	else
	{
		long long ans=LONG_LONG_MAX;
		if(c==16||c==17||c==18)
		{
			int t1=p;
			if(p/t1 >= a)
			{
				long long x1=p/t1-a;
				ans=min(ans,(a+x1)*(b+x1)/gcd((a+x1),(b+x1)));
			}
			int t2=1;
			if(p/t2 >= a)
			{
				long long x2=p/t2-a;
				ans=min(ans,(a+x2)*(b+x2)/gcd((a+x2),(b+x2)));
			}
			cout << ans << endl;
			return ;
		}
		for(int t=p;t>=1;t--)
		{
//			cout << t << endl;
			if(p%t != 0) continue;
			else if(p/t >= a)
			{
				long long x=p/t-a;
				ans=min(ans,(a+x)*(b+x)/gcd((a+x),(b+x)));
				//cout << x << " " << ans << endl;
			}
		}
		cout << ans << endl;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
