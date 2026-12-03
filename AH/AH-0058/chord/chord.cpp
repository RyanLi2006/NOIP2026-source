#include <bits/stdc++.h>
using namespace std;
const long long oo=1e18+7;
long long ans;
int a,b;
long long check(int a,int b,int p)
{
	int w=b/p;
	if(b%p!=0) w++;
	long long x=(long long)w*p*1ll-b;
	long long a1=a+x;
	long long b1=b+x;
	long long k=__gcd(a1,b1);
	return a1*b1/k;
}
void work(int a,int b)
{
	ans=1ll*a*b;
	int p=a-b;
	for (int i=1;i*i<=p;i++)
	{
		if(p%i==0)
		{
			ans=min(check(a,b,i),ans);
			ans=min(check(a,b,p/i),ans);
		}
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		work(a,b);
	}
	return 0;
}
