#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b,x,gap,maxx,minn;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int k=0;k<t;k++)
	{
		cin>>a>>b;
		if(c>=10&&c<=15)
		{
			cout<<a*b<<'\n';
			continue;
		}//spc AB
		if(c>=16&&c<=18)
		{
			long long ans=abs(a-b);
			cout<<ans*2<<'\n';
			continue;
		}//spc C
		gap=a*b;
		long long maxx=max(a,b),minn=min(a,b),cul1=maxx,cul2=minn;
		x=maxx%minn;
		if(x==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}//no need to further
		else
		{
			bool finded=0;
			for(int i=1;i<=gap-maxx;i++)
			{
				cul1++;cul2++;
				if(cul1%cul2==0)
				{
					finded=1;
					cout<<cul1<<'\n';
					break;
				}
			}
			if(finded==0) cout<<gap<<'\n';
		}
	}
	return 0;
}
