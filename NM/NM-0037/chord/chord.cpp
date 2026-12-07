#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long cha=a-b;
		long long ans;
		if(a%b==0)
		{
			ans=a;
			cout<<ans<<'\n';
			continue;
		}
		else if(a%cha==0)
		{
			ans=a/cha*b;
			cout<<ans<<'\n';
			continue;
		}
		if(cha>b)
		{
			int ie=0;
			for(int i=b+1;i*i<=cha;i++)
			{
				if(cha%i==0)
				{
					ans=cha+i;
					cout<<ans<<'\n';
					ie++;
					break;
				}
			}
			if(ie==1) continue;
			for(int i=cha/b;i>=1;i--)
			{
				if(cha%i==0)
				{
					ans=cha+cha/i;
					cout<<ans<<'\n';
					break;
				}
			}
		}
		else
		{
			int af=a/cha+1;
			int bf=b/cha+1;
			ans=af*bf*cha;
			cout<<ans<<'\n';
		}
	}
	return 0;
}
