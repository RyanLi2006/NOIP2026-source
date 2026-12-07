#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){return x%y==0?y:gcd(y,x%y);}
bool zs(long long x)
{
	for(int i=2;i*i<=x;++i) if(x%i==0) return 0;
	return 1;
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b,mx,i,ans,cha,x,y;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b||b%a==0) ans=b;
		else if(a+1==b) ans=a*b;
		else
		{
			ans=a*b/gcd(a,b);
			mx=sqrt(b-a);
			cha=b-a;
			if(zs(cha))
			{
				y=cha-a%cha;
				ans=min(ans,(a+y)*(b+y)/gcd((a+y),(b+y)));
			}
			else
			{
				for(i=1;i<=mx;++i)
				{
					if(cha%i==0)
					{
						x=i;
						y=x-a%x;
						ans=min(ans,(a+y)*(b+y)/gcd((a+y),(b+y)));
						x=cha/i;
						y=x-a%x;
						ans=min(ans,(a+y)*(b+y)/gcd((a+y),(b+y)));
					}
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
