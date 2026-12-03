#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long lcm(long long a,long long b)
{
	return a*b/(__gcd(a,b));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout << a << "\n";
			continue;
		}
		int d=b-a;
		long long ans=lcm(a,b);
		for(int i=1;i*i<=d;i++)
		{
			if(d%i!=0) continue;
			int r1=a%i,r2=b%i;
			if(r1==r2)
			{
				int x=i-r1;
				if(r1==0) x=0;
				ans=min(ans,lcm(a+x,b+x));
			}
			if(i*i==d) continue;
			int v=d/i;
			r1=a%v,r2=b%v;
			if(r1==r2)
			{
				int x=v-r1;
				if(r1==0) x=0;
				ans=min(ans,lcm(a+x,b+x));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
