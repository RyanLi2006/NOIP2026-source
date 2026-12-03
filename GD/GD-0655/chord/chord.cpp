#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b,ans=0;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		ans=a*b/(__gcd(a,b));
		int num=b-a,sum=1;
		for(int i=1;i*i<=num;i++)
		{
			if(num%i==0)
			{
				int A=(a+i-1)/i*i;
				int B=b+A-a;
				ans=min(ans,A*B/(__gcd(A,B)));
				int j=num/i;
				A=(a+j-1)/j*j;
				B=b+A-a;
				ans=min(ans,A*B/(__gcd(A,B)));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
