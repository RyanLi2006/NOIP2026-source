#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
inline int lcm(int a,int b)
{
	return a/__gcd(a,b)*b;
}
int p[1000010];
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int tid,t;
	cin>>tid>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		int d=b-a;
		int y=ceil(b/(double)d)*d;
		int x=y-b+a;
		int ans=lcm(x,y);
		if(2*a>b)
		{
			cout<<ans<<endl;
			continue;
		}
//		int mn=1e18;
//		for(int i=0;i<=1e6;i++)
//		{
//			mn=min(mn,lcm(a+i,b+i));
//		}
//		cout<<mn<<endl;
//
//		int aa=ans;
//		for(int i=b/a-1;i>=1;i--)
//		{
//			if(d%i) continue;
//			int m=i+1;
//			if(m*a>b) break;
//			int n=d/i-a;
//			aa=min(aa,b+n);
//			break;
//		}
		int c=0;
		for(int i=1;i*i<=d;i++)
		{
			if(d%i) continue;
			p[++c]=i;
			if(d/i!=i) p[++c]=d/i;
		}
		sort(p+1,p+c+1,[](int x,int y){return x>y;});
		for(int i=1;i<=c;i++)
		{
			if(d/p[i]<=a) continue;
			int n=d/p[i]-a;
			ans=min(ans,b+n);
		}
		cout<<ans<<endl;
	}
	return 0;
}
