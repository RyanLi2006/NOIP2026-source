#include<bits/stdc++.h>
using namespace std;
int cc,tt;
long long a,b,sum,num=1;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>cc>>tt;
	while(tt--)
	{
		cin>>a>>b;
		long long maxx=max(a,b),minn=min(a,b);
		if(__gcd(maxx,minn)==minn)
		{
			cout<<maxx<<"\n";
			continue;
		}
		num=1;
		while(__gcd(maxx,minn)!=1)
		{
			num*=__gcd(maxx,minn);
			maxx/=__gcd(maxx,minn);
			minn/=__gcd(maxx,minn);
		}
		if(maxx-minn==1)
		{
			cout<<num*(maxx*minn)<<"\n";
			continue;
		}
		long long cha=maxx-minn;
		sum=cha;
		while(sum<=minn)
		{
			sum+=cha;
		}
		for(int i = 1;i<=cha;++i)
		{
			if(sum%(minn+i)==0)
			{
				cout<<num*(maxx+i)<<"\n";
				break;
			}
		}
	}
	return 0;
 } 