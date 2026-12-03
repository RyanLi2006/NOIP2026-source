#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL a,b;
LL ans=1e18;
void check (LL g)
{
	LL k=g-a%g;
	if (k==g) k=0;
	LL G=__gcd(a+k,b+k);
	ans=min(ans,(a+k)*(b+k)/G);
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	LL i,j;
	LL T;
	cin>>T>>T;
	while (T--)
	{
		cin>>a>>b;
		if (a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if (a<b) swap(a,b);
		ans=1e18;
		LL o=a-b;
		for (i=1;i*i<=o;i++)
		{
			if (o%i==0)
			{
				check(i);
				if (i*i!=o) check(o/i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
