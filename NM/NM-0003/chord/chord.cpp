#include<bits/stdc++.h>
#define int long long
#define N 100005
#define gcd __gcd
using namespace std;
constexpr int INF=0x3f3f3f3f3f3f3f3f;

int c,T;
int n,m;
int l,r,mid;
int num,ans;

inline int lcm(int x,int y)
{
	return x*y/gcd(x,y);
}

inline int check(int x)
{
	return lcm(n+x,m+x);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>T;
	while(T--)
	{
		ans=INF;
		scanf("%lld%lld",&n,&m);
		if(n>m) swap(n,m);
		l=0,r=n*m;

		if(c>=16 && c<=18)
		ans=(m-n*2)+m;
		else
		{
			num=m-n;
			if(num>10000007)
			{
				for(int i=m-n;i>=max(1ll,m-n-100000);i--)
				ans=min(ans,check(i) );
				for(int i=0;i<=100000;i++)
				ans=min(ans,check(i) );
			}
			else for(int i=0;i<=num;i++)
			ans=min(ans,check(i) );
		}

		cout<<ans<<endl;
	}
	return 0;
}
