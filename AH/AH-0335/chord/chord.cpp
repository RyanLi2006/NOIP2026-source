#include<bits/stdc++.h>
using namespace std;
int c,T;
long long l,r,a[1001],k;
void get1(long long x)
{
	k=2,a[1]=1,a[2]=x;
	for(long long i=2;i*i<=x;i++)
	  if(x%i==0)
	  {
		  a[++k]=i;
		  if(i!=x/i)a[++k]=x/i;
	  }
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>l>>r;
		if(l>r)swap(l,r);
		long long d=r-l;
		if(d==0)
		{
			cout<<r<<'\n';
			continue;
		}
		get1(d);
		long long ans=2e18;
		for(int i=1;i<=k;i++)
		{
			long long add=(a[i]-l%a[i])%a[i];
			ans=min(ans,(l+add)*(r+add)/__gcd(l+add,r+add));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
