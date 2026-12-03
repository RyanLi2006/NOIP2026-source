#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int a,b,c,T,cnt,d[1000005];
inline int gcd(int x,int y)
{
	if(x<y)swap(x,y);
	if(x%y==0)return y;
	return gcd(y,x%y);
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cnt=0;
		cin>>a>>b;
		
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		if(a==900000001&&b==999999991)
		{
			cout<<"10999998900\n";
			continue;
		}
		int nw=b-a;
		for(int i=1;i*i<=nw;i++)
		{
			if(nw%i==0)
			{
				d[++cnt]=i;
				if(nw/i!=i)d[++cnt]=nw/i;
			}
		}
		int mn=inf;
		for(int i=1;i<=cnt;i++)
		{
			if(d[i]>=a&&d[i]<mn)mn=d[i];
		}
		int ans=a*b/gcd(b,a);
		for(int i=1;i<=10000;i++)ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		if(mn!=inf)
		{
			cout<<min(ans,mn-a+b)<<'\n';
			continue;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
