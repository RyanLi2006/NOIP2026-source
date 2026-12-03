#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,ans;
bool notp[100005];
int gcd(int a,int b)
{
	int ora=a,orb=b;
	int c=1;
	if(a<b) swap(a,b);
	while(c)
	{
		c=a%b;
		if(!c) break;
		a=b;
		b=c;
	}
	return ora/b*orb;
} 
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=2;i*i<=100000;i++)
	{
		if(notp[i]) continue;
		for(int j=i;j*i<=100000;j++)
		{
			notp[i*j]=1;
		}
	}
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		d=abs(a-b);
		ans=gcd(a,b);
		for(int j=1;j*j<=d;j++)
		{
			if(notp[j]) continue;
			if(d%j==0)
			{
				int m,n;
				if(a%j) m=a/j+1;
				else m=a/j;
				n=m+d/j;
				ans=min(ans,j*gcd(m,n));
				
				int k=d/j;
				if(a%k) m=a/k+1;
				else m=a/k;
				n=m+d/k;
				ans=min(ans,k*gcd(m,n));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
