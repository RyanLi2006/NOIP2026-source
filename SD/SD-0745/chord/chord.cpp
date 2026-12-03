#include<bits/stdc++.h>
using namespace std;
long long C,T;
long long a,b;
long long cnt;
long long ans;
long long d[500005];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cnt=0;ans=LLONG_MAX;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		for(long long i=1;i*i<=a-b;i++)
		{
			if((a-b)%i) continue;
			d[++cnt]=i;
			if(i*i!=a-b) d[++cnt]=(a-b)/i;
		}
		for(long long i=1;i<=cnt;i++)
		{
			long long x=((b-1)/d[i]+1)*d[i]-b;
			ans=min(ans,(a+x)*(b+x)/d[i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
