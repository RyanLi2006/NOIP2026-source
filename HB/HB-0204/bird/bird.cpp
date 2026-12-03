#include<bits/stdc++.h>
using namespace std;
#define int  long long
const int N=5005;
const int mod=1e9+7;
int c,t,a[N],n,p,ss;
int quick_power(int x,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*x%mod;
		}
		x=x*x%mod;
		b>>=1;
	}
	return res%mod;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
/*		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]+=a[i];
		}
		* */
		cout<<quick_power(p,(n+1)*(n-1)*n*n/4)%mod<<endl;
	}
	return 0;
}
