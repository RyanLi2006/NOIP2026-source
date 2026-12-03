#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid,T,a,b;
int gcd(int a,int b)
{
	if(!a)return b;
	return gcd(b%a,a);
} 
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b)swap(a,b);
		int k=b-a,ans=9e18;
		for(int i=1; i*i<=k; i++)
		{
			if(k%i==0)
			{
				int x=(a+i-1)/i*i,y=(b+i-1)/i*i,t=k/i;
				ans=min(ans,x/gcd(x,y)*y);
				x=(a+t-1)/t*t,y=(b+t-1)/t*t;
				ans=min(ans,x/gcd(x,y)*y);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
