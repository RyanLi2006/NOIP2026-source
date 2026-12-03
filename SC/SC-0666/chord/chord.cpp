#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if(a>b) swap(a,b);
	if(a==0) return b;
	if(b%a==0) return a;
	return gcd(b-a,a);
}
int lcm(int a,int b)
{
	return a/gcd(a,b)*b;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int cha=b-a;
		if(cha==0) {cout<<b<<endl;continue;}
		int ans=-1;
		if(cha>=a)
		{
			
			for(int j=1ll;j*j<=cha;j++)
			{
				if(cha%j==0)
				{
					if(cha/j>=a && ans<=-1) ans=(cha/j)*(j+1);
					if(j>=a && ans<=-1) ans=cha+j;
					if(cha/j>=a) ans=min(ans,(cha/j)*(j+1));
					if(j>=a) ans=min(ans,cha+j);
				}
			}
		}
		else if(cha<a)
		{
			for(int j=1ll;j*j<=cha;j++)
			{
				if(cha%j==0)
				{
					int yu=a%j;
					int na=a-yu+j;
					int nb=b-yu+j;
					if(yu==0) na-=j,nb-=j;
					if(ans<=-1) ans=lcm(na,nb);
					else ans=min(ans,lcm(na,nb));
				}
				if(cha%j==0)
				{
					int nj=cha/j;
					int yu=a%nj;
					int na=a-yu+nj;
					int nb=b-yu+nj;
					if(yu==0) na-=nj,nb-=nj;
					if(ans<=-1) ans=lcm(na,nb);
					else ans=min(ans,lcm(na,nb));
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}