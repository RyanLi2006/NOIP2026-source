#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int f[500005];
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(f,0,sizeof(f));
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		int n=b-a,p=1;
		if(a>n)
		{
			if(a%n==0) p=a/n;
			else p=(a/n+1);
		}
		n=(b-a)*p;
		int cnt=0;
		for(int i=1;i*i<=n;i++)
		{
			if(n%i==0)
			{
				f[++cnt]=i;
				if(i*i!=n) f[++cnt]=n/i;
			}
		}
		sort(f+1,f+cnt+1);
		int x=-1;
		for(int i=1;i<=cnt;i++)
		{
			int xx=n/f[i]-a;
			if(xx<0) break;
			x=xx;
		}
		if(x==-1) cout<<a*b/gcd(a,b)<<endl;
		else cout<<(b+x)*p<<endl;
	}
	return 0;
}
