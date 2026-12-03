#include <bits/stdc++.h>

using namespace std;

long long c,t,a,b;

long long check(long long a,long long b,long long k)
{
	long long x=(k-a%k)%k;
	a+=x,b+=x;
	return a*b/__gcd(a,b);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long k=a-b,res=a*b/__gcd(a,b);
		for(long long i=1;i*i<=k;i++)
		{
			if(k%i==0) res=min({res,check(a,b,i),check(a,b,k/i)});
		}
		cout<<res<<"\n";
	}
	return 0;
} 