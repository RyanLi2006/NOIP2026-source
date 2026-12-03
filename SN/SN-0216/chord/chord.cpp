#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
inline bool prime(int xx)
{
	if(xx==1) return 0;
	for(int i=2;i*i<=xx;i++) if(xx%i!=0) return 0;
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		int xx=a-b;
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(xx==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(c==16||c==17||c==18)
		{
			int yy=xx-b%xx;
			if(yy==xx) yy=0;
			cout<<1ll*(a+yy)*(b+yy)/xx<<"\n";
			continue;
		}
		long long ans=5e18;
		for(int i=2;i<=xx;i++)
		{
			if(xx%i!=0) continue;
//			cout<<"i:"<<i<<"\n";
			int yy=i-b%i;
			if(yy==i) yy=0;
			ans=min(ans,1ll*(a+yy)*(b+yy)/i);
//			cout<<i<<" "<<yy<<" "<<ans<<"\n";
		}
		int yy=xx-b%xx;
		if(yy==xx) yy=0;
		ans=min(ans,1ll*(a+yy)*(b+yy)/xx);
		cout<<ans<<"\n";
	}
	return 0;
}
