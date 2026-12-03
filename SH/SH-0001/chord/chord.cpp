#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1,*p2,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x;
	}
}
using IO::rd;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	int c=rd(),T=rd();
	while(T--)
	{
		int a=rd(),b=rd();
		int n=abs(b-a);
		if(n==0)
		{
			cout<<a<<'\n';
			continue;
		}
		vector<int>v;
		int ans=a*b;
		for(int i=1;i*i<=n;i++)if(n%i==0)
		{
			v.push_back(i);
			if(i*i!=n)v.push_back(n/i);
		}
		for(int d:v)
		{
			int x=a%d;if(x)x=d-x;
			ans=min(ans,(a+x)*(b+x)/d);
		}
		cout<<ans<<'\n';
	}
}